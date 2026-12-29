/* Batch 235 - execSetRelativeLocation (522 B) - 100.0% zero-alias */
typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef int UBOOL;

enum EName { NAME_None = 0 };

class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName);
    __declspec(dllimport) int operator!=(const FName& Other) const;
};

class FRotator {
public:
    int Pitch, Yaw, Roll;
};

struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
};

class FCoords {
public:
    FVector Origin, XAxis, YAxis, ZAxis;
    __declspec(dllimport) FCoords operator/(const FRotator& R) const;
};

class FGlobalMath {
public:
    char pad[0x18];
    FCoords UnitCoords;
};

__declspec(dllimport) extern FGlobalMath GMath;

class UObject {
public:
    virtual ~UObject();
};

struct FFrame {
    void* vftable;
    void* Node;
    UObject* Object;
    BYTE* Code;
    __forceinline void Step(UObject* Context, void* const Result);
};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) Native GNatives[];

__forceinline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}

struct AActor;
struct ULevel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual UBOOL FarMoveActor(AActor* Actor, FVector DestLocation, UBOOL test, UBOOL bNoCheck, UBOOL bAttachedMove);
};

struct AActor : public UObject {
    char pad0[0x84 - 4];
    ULevel* XLevel;
    char pad1[0x9c - 0x88];
    AActor* Base;
    char pad2[0xe0 - 0xa0];
    FVector Location;
    FRotator Rotation;
    char pad3[0x120 - 0xf8];
    FVector RelativeLocation;
    char pad4[0x138 - 0x12c];
    FName AttachTag;
};

#define P_GET_VECTOR(var) FVector var; Stack.Step(Stack.Object, &var);
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);

extern "C" void __fastcall func_10569AD0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    (void)edx;
    P_GET_VECTOR(NewLocation);
    P_FINISH;

    if (self->AttachTag != NAME_None) {
        self->RelativeLocation = NewLocation;
        *(UBOOL*)Result = 1;
        return;
    }
    if (self->Base) {
        FCoords Coords = GMath.UnitCoords / self->Base->Rotation;
        FVector Z = Coords.ZAxis * NewLocation.Z;
        FVector Y = Coords.YAxis * NewLocation.Y;
        FVector X = Coords.XAxis * NewLocation.X;
        NewLocation = self->Base->Location + X + Y + Z;
        *(UBOOL*)Result = self->XLevel->FarMoveActor(self, NewLocation, 0, 0, 1);
        if (self->Base) {
            self->RelativeLocation = self->Location - self->Base->Location;
        }
    }
}
