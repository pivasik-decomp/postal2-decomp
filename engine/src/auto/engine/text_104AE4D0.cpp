typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;

class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
};

struct __declspec(dllimport) FRotator {
    int Pitch, Yaw, Roll;
    FVector Vector();
};

struct FCheckResult {
    void* Next;
    void* Actor;
    FVector Location;
    FVector Normal;
    float Primitive;
    float Time;
    int Item;
    void* Material;

    FCheckResult(float InTime)
        : Next(0), Actor(0), Location(0.0f, 0.0f, 0.0f), Normal(0.0f, 0.0f, 0.0f),
          Primitive(0.0f), Item(-1), Material(0)
    {
        Time = InTime;
    }
};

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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int SingleLineCheck(FCheckResult& Hit, struct UObject* SourceActor, const FVector& End, const FVector& Start, DWORD TraceFlags, FVector Extent); // +0xd0
};

struct ALevelInfo {
    BYTE Pad0[0x2C4];
    float TimeSeconds;
};

struct APawn {
    BYTE Pad0[0xE0];
    FVector Location;
    BYTE PadEC[0x1BC - 0xEC];
    float CollisionRadius;
    float CollisionHeight;
    BYTE Pad1C4[0x318 - 0x1C4];
    float BaseEyeHeight;
};

struct UObject {
    BYTE Pad0[0x80];
    ALevelInfo* Level;
    ULevel* XLevel;
    BYTE Pad88[0xEC - 0x88];
    FRotator Rotation;
    BYTE PadF8[0x268 - 0xF8];
    APawn* Pawn;
    BYTE Pad26C[0x368 - 0x26C];
    float LastPitchTime;

    void exec104AE4D0(FFrame& Stack, void* const Result);
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) int appRound(float Value);

extern "C" {
    extern const double D_1065D1F0;
    extern const float D_106512D0;
    extern const double D_1065D210;
    extern const double D_10654350;
    extern const float D_106512D4;
    extern const float D_10640BAC;
    extern const float D_1065B554;
    extern const float D_106512DC;
    extern const float D_1065C0C8;
    extern const double D_1065D220;
    extern const float D_10654348;
    extern const float D_10659DBC;
}

struct FFrame {
    BYTE Pad0[0x8];
    UObject* Object;
    BYTE* Code;

    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

static inline int AbsInt(int X) {
    return X < 0 ? -X : X;
}

void UObject::exec104AE4D0(FFrame& Stack, void* const Result) {
    float DeltaTime = 0.0f;
    Stack.Step(Stack.Object, &DeltaTime);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (!Pawn || (double)DeltaTime > D_1065D1F0) {
        *(int*)Result = Rotation.Pitch;
        return;
    }
    if (Rotation.Pitch > 0x8000) {
        Rotation.Pitch = (unsigned short)Rotation.Pitch - 0x10000;
    }
    FRotator ViewRot = Rotation;
    ViewRot.Pitch = 0;
    FCheckResult Hit(1.0f);
    FVector Dir = ViewRot.Vector();
    FVector Start = Pawn->Location + FVector(0.0f, 0.0f, Pawn->BaseEyeHeight);
    float FullHeight = Pawn->CollisionHeight + Pawn->BaseEyeHeight;
    float MaxDist = FullHeight * D_106512D0;
    FVector Extent(Pawn->CollisionRadius, Pawn->CollisionRadius, 1.0f);
    FVector End = Start + Dir * MaxDist;
    XLevel->SingleLineCheck(Hit, this, End, Start, 0x86, Extent);

    int DesiredPitch = 0;
    float HitDist = MaxDist * Hit.Time;
    if ((double)HitDist > (double)FullHeight * D_1065D210) {
        float Scale = (float)((double)HitDist * D_10654350);
        FVector CheckStart = Start + Dir * Scale;
        float CheckZ = FullHeight * D_106512D4;
        FVector CheckEnd = CheckStart - FVector(0.0f, 0.0f, CheckZ);
        XLevel->SingleLineCheck(Hit, this, CheckEnd, CheckStart, 0x86, Extent);
        if (Hit.Time < D_10640BAC) {
            float WallH = FullHeight * D_1065B554;
            float FloorDist = CheckZ * Hit.Time;
            if (WallH - D_106512DC > FloorDist) {
                FVector UpStart = Start + Dir * HitDist;
                FVector UpEnd = UpStart - FVector(0.0f, 0.0f, CheckZ);
                XLevel->SingleLineCheck(Hit, this, UpEnd, UpStart, 0x86, Extent);
                DesiredPitch = (Rotation.Pitch > 0) ? Rotation.Pitch : 0;
                if (FloorDist - D_1065C0C8 > CheckZ * Hit.Time) {
                    DesiredPitch = 0xe10;
                }
            } else if (FloorDist > WallH + D_106512DC) {
                float Scale2 = (float)((double)HitDist * D_1065D220);
                FVector FarEnd = Pawn->Location + Dir * Scale2;
                XLevel->SingleLineCheck(Hit, this, FarEnd, Pawn->Location, 0x286, FVector(0.0f, 0.0f, 0.0f));
                if (Hit.Time == D_10640BAC) {
                    FVector DnStart = Start + Dir * HitDist;
                    FVector DnEnd = DnStart - FVector(0.0f, 0.0f, CheckZ);
                    XLevel->SingleLineCheck(Hit, this, DnEnd, DnStart, 0x86, Extent);
                    DesiredPitch = (Rotation.Pitch < 0) ? Rotation.Pitch : 0;
                    if (CheckZ * Hit.Time > FloorDist + D_1065C0C8) {
                        DesiredPitch = -0xfa0;
                    }
                }
            }
        }
    }

    int CurPitch = Rotation.Pitch;
    int Delta = AbsInt(CurPitch - DesiredPitch);
    if (Delta > 0) {
        if (Level->TimeSeconds - LastPitchTime > D_10654348) {
            float Alpha = (Delta >= 1000) ? D_10659DBC : (float)(4000 / Delta);
            Alpha *= DeltaTime;
            if (Alpha >= D_10640BAC) {
                Alpha = D_10640BAC;
            }
            *(int*)Result = appRound((D_10640BAC - Alpha) * (float)CurPitch + (float)DesiredPitch * Alpha);
            return;
        }
        if (Delta < 10 && DesiredPitch < 10) {
            LastPitchTime = Level->TimeSeconds;
        }
    }
    *(int*)Result = CurPitch;
}
