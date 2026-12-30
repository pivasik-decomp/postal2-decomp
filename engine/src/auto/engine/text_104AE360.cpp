extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;
class UClass;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct FController {
    float __thiscall FindBest(int Zero, FVector V, const void* Ptr, int One, float ZeroF);
};

extern "C" {
    extern int D_1093A6E0;
    extern int* D_1093A504;
    extern UClass D_107B8AD8;
    extern const float D_106512C0;
    extern const BYTE D_103053B7[];
    void __fastcall func_10559FE0(void* Obj);
}

struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
    void exec104AE360(FFrame& Stack, void* const Result);
};

struct AActor : UObject {
    BYTE Pad0[0x268];
    FController* SubObj;
    BYTE Pad26C[0x350 - 0x26C];
    UObject* MoveTarget;
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) int GScriptCycles;

struct FFrame {
    BYTE Pad0[0x8];
    UObject* Object;
    BYTE* Code;

    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

void UObject::exec104AE360(FFrame& Stack, void* const Result) {
    DWORD bClear = 1;
    Stack.Step(Stack.Object, &bClear);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    AActor* Self = (AActor*)this;
    UObject* Out = 0;
    if (Self->SubObj) {
        GScriptCycles += (int)__rdtsc() - 12;
        D_1093A504[D_1093A6E0] -= (int)__rdtsc();
        if (bClear) {
            func_10559FE0(Self->SubObj);
        }
        float Dist = Self->SubObj->FindBest(0, FVector(0.0f, 0.0f, 0.0f), D_103053B7, 1, 0.0f);
        if (Dist > D_106512C0) {
            UObject* Target = Self->MoveTarget;
            if (Target && Target->IsA(&D_107B8AD8)) {
                Out = Target;
            }
        }
        D_1093A504[D_1093A6E0] += (int)__rdtsc() - 12;
        GScriptCycles -= (int)__rdtsc();
    }
    *(UObject**)Result = Out;
}
