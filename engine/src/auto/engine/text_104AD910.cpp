extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__forceinline unsigned long appCycles() { return (unsigned long)__rdtsc(); }
struct FFrame;
struct UObject { void Dummy(); };
typedef void (UObject::*NativeFn)(FFrame&, void* const);
extern __declspec(dllimport) NativeFn GNatives[];
extern __declspec(dllimport) int GScriptCycles;
extern "C" {
    extern volatile int _D_1093A6E0;
    extern unsigned long* _D_1093A504;
}
struct APawn { void func_10559FE0(); };
struct FFrame {
    char Pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
struct AController {
    char Pad[0x268];
    APawn* Pawn;
    void execPollStop(FFrame& Stack, void* const Result);
};
void AController::execPollStop(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);
    if (Pawn) {
        unsigned long c1 = (unsigned long)__rdtsc(); GScriptCycles += c1 - 12;
        _D_1093A504[_D_1093A6E0] -= (unsigned long)__rdtsc();
        Pawn->func_10559FE0();
        { unsigned long* p = &_D_1093A504[_D_1093A6E0]; unsigned long x = (unsigned long)__rdtsc(); *p += x - 12; }
        unsigned long y = appCycles(); _ReadWriteBarrier(); GScriptCycles -= y;
    }
}
