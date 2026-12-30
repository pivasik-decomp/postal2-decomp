typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;
class UClass;
class UProperty;

class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
    float SizeSquared() const;
};

struct FVectorRaw {
    float X, Y, Z;
    FVectorRaw(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

extern __declspec(dllimport) double appSqrt(double Value);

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
    int __thiscall CanSee(UObject* Target, int Zero);
    void exec104AFC10(FFrame& Stack, void* const Result);
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) BYTE* GPropAddr;
extern __declspec(dllimport) UObject* GPropObject;
extern __declspec(dllimport) UProperty* GProperty;

extern "C" {
    extern UClass D_1091D770;
    extern const float D_1065D234;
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

struct FActorArray {
    UObject** Data;
    int Num;
};

struct AActor {
    BYTE Pad0[0x84];
    FActorArray* Actors;
    BYTE Pad88[0xE0 - 0x88];
    float LocX, LocY, LocZ;
    BYTE PadEC[0x1C4 - 0xEC];
    DWORD Flags;
};

void UObject::exec104AFC10(FFrame& Stack, void* const Result) {
    GPropAddr = 0;
    float BestDotDummy = 0.0f;
    Stack.Step(Stack.Object, &BestDotDummy);
    if (GPropObject) {
        GPropObject->PreEditOrNet(GProperty);
    }
    float* OutBestDot = GPropAddr ? (float*)GPropAddr : &BestDotDummy;

    GPropAddr = 0;
    float BestDistDummy = 0.0f;
    Stack.Step(Stack.Object, &BestDistDummy);
    if (GPropObject) {
        GPropObject->PreEditOrNet(GProperty);
    }
    float* OutBestDist = GPropAddr ? (float*)GPropAddr : &BestDistDummy;

    FVector Dir;
    Stack.Step(Stack.Object, &Dir);
    FVector Origin;
    Stack.Step(Stack.Object, &Origin);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }

    UObject* BestActor = 0;
    AActor* Self = (AActor*)this;
    for (int i = 0; i < Self->Actors->Num; i++) {
        UObject* Cand = Self->Actors->Data[i];
        if (!Cand) continue;
        AActor* A = (AActor*)Cand;
        if (!(A->Flags & 0x10)) continue;
        if (Cand->IsA(&D_1091D770)) continue;
        float dx = A->LocX - Origin.X;
        float dy = A->LocY - Origin.Y;
        float dz = A->LocZ - Origin.Z;
        float dot = Dir.Y * dy + Dir.X * dx + Dir.Z * dz;
        if (dot <= 0.0f) continue;
        FVectorRaw Diff(dx, dy, dz);
        float distSq = ((FVector*)&Diff)->SizeSquared();
        if (D_1065D234 <= distSq) continue;
        float dist = (float)appSqrt(distSq);
        dot /= dist;
        if (dot <= *OutBestDot) continue;
        if (CanSee(Cand, 0)) {
            BestActor = Cand;
            *OutBestDot = dot;
            *OutBestDist = dist;
        }
    }
    *(UObject**)Result = BestActor;
}
