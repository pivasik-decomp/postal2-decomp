extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__forceinline unsigned long appCycles() { return (unsigned long)__rdtsc(); }
struct FFrame;
struct UObject {
    void Dummy();
    __declspec(dllimport) struct FStateFrame* GetStateFrame();
    __declspec(dllimport) const wchar_t* GetName() const;
};
struct FStateFrame {
    __declspec(dllimport) const wchar_t* Describe();
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Type, const wchar_t* Fmt, ...);
};
typedef void (UObject::*NativeFn)(FFrame&, void* const);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) int GScriptCycles;
extern __declspec(dllimport) FOutputDevice* GLog;
extern "C" {
    extern volatile int _D_1093A6E0;
    extern unsigned long* _D_1093A504;
    extern const wchar_t _D_1065CBC8[];
}
struct APawn { int func_1051A9D0(void* A, int B, int C); };
struct FFrame {
    char Pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
struct AController : UObject {
    char Pad[0x268];
    APawn* Pawn;
    void execActorReachable(FFrame& Stack, void* const Result);
};
void AController::execActorReachable(FFrame& Stack, void* const Result) {
    void* A = 0;
    Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);
    if (A && Pawn) {
        unsigned long c1 = appCycles(); GScriptCycles += c1 - 12;
        _D_1093A504[_D_1093A6E0] -= appCycles();
        _ReadWriteBarrier(); *(int*)Result = Pawn->func_1051A9D0(A, 0, 0);
        { unsigned long* p = &_D_1093A504[_D_1093A6E0]; unsigned long x = appCycles(); *p += x - 12; }
        { unsigned long y = appCycles(); _ReadWriteBarrier(); GScriptCycles -= y; }
    } else {
        GLog->Logf(0x305, _D_1065CBC8, GetName(), GetStateFrame()->Describe());
        *(int*)Result = 0;
    }
}
