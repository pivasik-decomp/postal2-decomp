__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

class FMemStack {
public:
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Alignment);
};
extern FMemStack D_1091F5E0;

inline void* __cdecl operator new(unsigned int Size, FMemStack& Mem) {
    return Mem.PushBytes(Size, 8);
}

class UClass { int x; };
extern UClass D_107B6798;
extern const char D_1064E4D4[];
extern const char D_1064E5BC[];
extern const char D_1064E5C8[];

class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};

class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    __declspec(dllimport) FVector SafeNormal() const;
    __declspec(dllimport) FVector operator*(float Scale) const;
};

class FPlane : public FVector {
public:
    float W;
    FPlane() {}
    FPlane(const FPlane& P) : FVector(P) { W = P.W; }
    __declspec(dllimport) FPlane(float InX, float InY, float InZ, float InW);
    __declspec(dllimport) FPlane(FVector InBase, const FVector& InNormal);
    __declspec(dllimport) FPlane(FVector A, FVector B, FVector C);
};

struct FConvexVolume {
    FPlane Planes[32];
    int NumPlanes;
    FConvexVolume* __thiscall func_1054FC40();
};

struct FPortal {
    char pad0[0xc];
    FVector Normal; // 0xc
    char pad18[0x18];
    FVector Verts[16]; // 0x30
    char padf0[0x10];
    int NumVerts; // 0x100
};

struct AZoneInfo : public UObject {
    char pad0[0x280];
    unsigned char b280;
    char pad281[0x1b];
    float f29c;
};

struct AActor {
    char pad0[0x3f8];
    unsigned int f3f8;
};

struct UViewport {
    char pad0[0x30];
    AActor* Actor;
};

struct FLevelModel {
    char pad0[0x8c];
    unsigned char* Zones; // +0x8c, stride 0x48, zone at +0x11c
    char pad90[0x9c - 0x90];
};

struct ULevel {
    char pad0[0x2c];
    AZoneInfo** Actors; // [0] = LevelInfo
    char pad30[0x5c];
    unsigned char* Model;
};

struct FView {
    char pad0[0x4];
    UViewport* Viewport;
    char pad8[0x188];
    FVector ViewOrigin; // 0x190
    char pad19c[0x28];
    int ZoneIndex; // 0x1c4
    FVector __thiscall func_1053B280(FPlane P);
};

struct FSceneNode {
    FView* View;
    void* RI;
    ULevel* Level;
};

extern "C" FConvexVolume* __cdecl func_10555140(FSceneNode* Frame, FPortal* Portal, int bClipFar) {
    FConvexVolume* Vol = (FConvexVolume*)operator new(sizeof(FConvexVolume), D_1091F5E0);
    if (Vol) {
        Vol = Vol->func_1054FC40();
    } else {
        Vol = 0;
    }
    FPlane P0(Portal->Verts[0], Portal->Normal);
    Vol->Planes[Vol->NumPlanes] = P0;
    Vol->NumPlanes++;
    for (int i = 0; i < Portal->NumVerts && Vol->NumPlanes < 31; i++) {
        FPlane P1(Frame->View->ViewOrigin, Portal->Verts[i], Portal->Verts[(i + 1) % Portal->NumVerts]);
        Vol->Planes[Vol->NumPlanes] = P1;
        Vol->NumPlanes++;
    }
    if (bClipFar) {
        ULevel* Level = Frame->Level;
        int z = Frame->View->ZoneIndex;
        AZoneInfo* Zone = *(AZoneInfo**)(Level->Model + z * 0x48 + 0x11c);
        if (!Zone) {
            if (Level->Actors[0] == 0) {
                appFailAssert(D_1064E5BC, D_1064E4D4, 0x120);
            }
            if (!Level->Actors[0]->IsA(&D_107B6798)) {
                appFailAssert(D_1064E5C8, D_1064E4D4, 0x121);
            }
            Zone = Level->Actors[0];
        }
        if ((Zone->b280 & 0x8) && (Frame->View->Viewport->Actor->f3f8 & 0x40000)) {
            float Dist = Zone->f29c;
            FVector Dir = (Frame->View->func_1053B280(FPlane(0.0f, 0.0f, 0.0f, 5.0f)) - Frame->View->ViewOrigin).SafeNormal();
            Vol->Planes[Vol->NumPlanes] = FPlane(Frame->View->ViewOrigin + Dir * Dist, Dir);
            Vol->NumPlanes++;
        }
    }
    return Vol;
}
