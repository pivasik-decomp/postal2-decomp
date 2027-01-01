/* 105633B0 */
#include "common.h"

// --- repacked from text_105633B0.obj (0x105634A0) ---
class FVector {
public:
    f32 X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(f32 InX, f32 InY, f32 InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct FFrame {
    u8 pad0[0x08];
    class UObject* Object;
    u8* Code;
    inline void Step(UObject* Context, void* const Result);
};

class UObject {};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) Native GNatives[];

inline void FFrame::Step(UObject* Context, void* const Result) {
    s32 B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}


struct FCheckResult {
    FCheckResult* Next;
    void* Actor;
    FVector Location;
    FVector Normal;
    void* Extra;
    f32 Time;
    s32 Item;
    void* Material;
    inline FCheckResult(f32 InTime)
    : Next(0), Actor(0), Location(0.f, 0.f, 0.f), Normal(0.f, 0.f, 0.f), Extra(0), Time(InTime), Item(-1), Material(0) {}
};

struct ULevelBase {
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
    virtual s32 SingleLineCheck(FCheckResult& Hit, void* SourceActor, const FVector& End, const FVector& Start, u32 TraceFlags, FVector Extent);
};

struct AActor_105634A0 {
    u8 pad0[0x84];
    ULevelBase* XLevel;
    u8 pad1[0x58];
    FVector Location;

    void func_105634A0(FFrame& Stack, void* const Result);
};

void AActor_105634A0::func_105634A0(FFrame& Stack, void* const Result) {
    FVector TraceEnd;
    Stack.Step(Stack.Object, &TraceEnd);
    FVector TraceStart = Location;
    Stack.Step(Stack.Object, &TraceStart);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }

    FCheckResult Hit(1.f);
    XLevel->SingleLineCheck(Hit, this, TraceEnd, TraceStart, 0x286, FVector(0.f, 0.f, 0.f));
    *(s32*)Result = (Hit.Actor == 0);
}

// --- repacked from Worker 3 Wave 10 (0x105633B0) ---
class FString33B0 {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString33B0();
    __declspec(dllimport) ~FString33B0();
    __declspec(dllimport) const wchar_t* operator*() const;
};
class FOutputDevice33B0 {
public:
    __declspec(dllimport) void Log(const wchar_t* S);
};
struct FFrame33B0 : public FOutputDevice33B0 { unsigned char pad[0x8]; UObject* Object; unsigned char* Code; };
struct IMesh33B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual void CallA4(UObject* o, int flag);
};
struct UHolder33B0 : public UObject {
    unsigned char pad[0x84 - 1]; IMesh33B0* M;
    void execLog33B0(FFrame33B0& Stack, void* Result);
};
void UHolder33B0::execLog33B0(FFrame33B0& Stack, void* Result) {
    FString33B0 S;
    int B = *Stack.Code++; (Stack.Object->*GNatives[B])((FFrame&)Stack, &S);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])((FFrame&)Stack, 0);
    }
    Stack.Log(*S);
    M->CallA4(this, 0);
}
