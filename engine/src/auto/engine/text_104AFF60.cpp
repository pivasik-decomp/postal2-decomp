typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;
class UClass;
class UProperty;

class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
    int Normalize();
    float SizeSquared() const;
};

struct FVectorRaw {
    float X, Y, Z;
    FVectorRaw() {}
    FVectorRaw(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVectorRaw operator+(const FVectorRaw& V) const { return FVectorRaw(X + V.X, Y + V.Y, Z + V.Z); }
};

struct FCheckResult {
    void* Next;
    void* Actor;
    FVectorRaw Location;
    FVectorRaw Normal;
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
    virtual int SingleLineCheck(FCheckResult& Hit, class UObject* SourceActor, const FVectorRaw& End, const FVectorRaw& Start, DWORD TraceFlags, FVectorRaw Extent); // +0xd0
};

struct FGameInfo {
    BYTE Pad0[0x268];
    DWORD Flags;
};

struct FTeamInfo {
    BYTE Pad0[0x2AC];
    int TeamIndex;
};

struct ALevelInfo {
    BYTE Pad0[0x410];
    FGameInfo* Game;
    BYTE Pad414[0x4];
    class AController* ControllerList;
};

struct APawn {
    BYTE Pad0[0xE0];
    FVectorRaw Location;
    BYTE PadEC[0x1C4 - 0xEC];
    DWORD Flags;
    BYTE Pad1C8[0x31C - 0x1C8];
    float EyeHeight;
    BYTE Pad320[0x340 - 0x320];
    int Health;
};

class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void PreEditOrNet(UProperty* Prop); // +0x60

    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
    void exec104AFF60(FFrame& Stack, void* const Result);
};

class AController : public UObject {
public:
    BYTE Pad4[0x80 - 4];
    ALevelInfo* Level;
    ULevel* XLevel;
    BYTE Pad88[0x268 - 0x88];
    APawn* Pawn;
    BYTE Pad26C[0x270 - 0x26C];
    float SightCounterOrF270;
    BYTE Pad274[0x290 - 0x274];
    AController* NextController;
    BYTE Pad294[0x35C - 0x294];
    FTeamInfo* Team;
    BYTE Pad360[0x424 - 0x360];
    float F424;
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) BYTE* GPropAddr;
extern __declspec(dllimport) UObject* GPropObject;
extern __declspec(dllimport) UProperty* GProperty;
extern __declspec(dllimport) double appSqrt(double Value);

extern "C" {
    extern const float D_106512D4;
    extern const float D_106512D0;
    extern const float D_106512C0;
    extern const float D_1065D238;
    extern UClass D_107C30E0;
    ALevelInfo* __fastcall func_10458000(ULevel* Level, int Zero);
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

void UObject::exec104AFF60(FFrame& Stack, void* const Result) {
    GPropAddr = 0;
    float BestDotTmp = 0.0f;
    Stack.Step(Stack.Object, &BestDotTmp);
    if (GPropObject) {
        GPropObject->PreEditOrNet(GProperty);
    }
    float* OutBestDot;
    if (GPropAddr) {
        OutBestDot = (float*)GPropAddr;
    } else {
        OutBestDot = &BestDotTmp;
    }

    GPropAddr = 0;
    float BestDistTmp = 0.0f;
    Stack.Step(Stack.Object, &BestDistTmp);
    if (GPropObject) {
        GPropObject->PreEditOrNet(GProperty);
    }
    float* OutBestDist;
    if (GPropAddr) {
        OutBestDist = (float*)GPropAddr;
    } else {
        OutBestDist = &BestDistTmp;
    }

    FVector Dir;
    Stack.Step(Stack.Object, &Dir);
    FVector Origin;
    Stack.Step(Stack.Object, &Origin);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }

    AController* Self = (AController*)this;
    APawn* Best = 0;
    float MinAngle = (*OutBestDot) * D_106512D4 - D_106512D0;
    FCheckResult Hit(1.0f);
    for (AController* C = func_10458000(Self->XLevel, 0)->ControllerList; C; C = C->NextController) {
        if (C == Self) continue;
        APawn* P = C->Pawn;
        if (!P || P->Health <= 0 || !(P->Flags & 0x10)) continue;
        if (Self->Team && C->Team && (Self->Level->Game->Flags & 0x20) && Self->Team->TeamIndex == C->Team->TeamIndex) {
            continue;
        }
        FVectorRaw Diff(P->Location.X - Origin.X, P->Location.Y - Origin.Y, P->Location.Z - Origin.Z);
        float Dot = Dir.Y * Diff.Y + Dir.X * Diff.X + Dir.Z * Diff.Z;
        FVectorRaw FlatDir = *(FVectorRaw*)&Dir;
        FlatDir.Z = 0.0f;
        ((FVector*)&FlatDir)->Normalize();
        float FlatDot = FlatDir.X * Diff.X + FlatDir.Y * Diff.Y + Diff.Z * Diff.Z;
        if (Dot > D_106512C0) {
            float DistSq = ((FVector*)&Diff)->SizeSquared();
            if (D_1065D238 <= DistSq) {
                if (!Self->IsA(&D_107C30E0) || Self->SightCounterOrF270 == Self->F424) continue;
            }
            float Dist = (float)appSqrt(DistSq);
            float Angle = Dot / Dist;
            if (Angle > *OutBestDot) {
                FVectorRaw Start = Self->Pawn->Location + FVectorRaw(0.0f, 0.0f, Self->Pawn->EyeHeight);
                Self->XLevel->SingleLineCheck(Hit, Self, P->Location, Start, 0x286, FVectorRaw(0.0f, 0.0f, 0.0f));
                if (Hit.Actor) {
                    FVectorRaw Start2 = Self->Pawn->Location + FVectorRaw(0.0f, 0.0f, Self->Pawn->EyeHeight);
                    FVectorRaw End2 = P->Location + FVectorRaw(0.0f, 0.0f, P->EyeHeight);
                    Self->XLevel->SingleLineCheck(Hit, Self, End2, Start2, 0x286, FVectorRaw(0.0f, 0.0f, 0.0f));
                    if (Hit.Actor) continue;
                }
                Best = P;
                *OutBestDot = Angle;
                *OutBestDist = Dist;
            } else if (!Best && FlatDot / Dist > *OutBestDot && Angle > MinAngle) {
                FVectorRaw Start = Self->Pawn->Location + FVectorRaw(0.0f, 0.0f, Self->Pawn->EyeHeight);
                Self->XLevel->SingleLineCheck(Hit, Self, P->Location, Start, 0x286, FVectorRaw(0.0f, 0.0f, 0.0f));
                if (Hit.Actor) {
                    FVectorRaw Start2 = Self->Pawn->Location + FVectorRaw(0.0f, 0.0f, Self->Pawn->EyeHeight);
                    FVectorRaw End2 = P->Location + FVectorRaw(0.0f, 0.0f, P->EyeHeight);
                    Self->XLevel->SingleLineCheck(Hit, Self, End2, Start2, 0x286, FVectorRaw(0.0f, 0.0f, 0.0f));
                    if (Hit.Actor) continue;
                }
                Best = P;
                *OutBestDist = Dist;
            }
        }
    }
    *(APawn**)Result = Best;
}
