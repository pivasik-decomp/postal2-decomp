extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__forceinline unsigned long appCycles() { return (unsigned long)__rdtsc(); }
struct FFrame;
struct UObject { void Dummy(); };
typedef void (UObject::*NativeFn)(FFrame&, void* const);
extern __declspec(dllimport) NativeFn GNatives[];
extern "C" {
    extern volatile int _D_1093A6E4;
    extern unsigned long* _D_1093A504;
}
struct FFrame {
    char Pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
struct ALevelInfo { char Pad[0x3dc]; unsigned char NetMode; };
struct AActor {
    char Pad0[0x74];
    AActor* Owner;
    char Pad1[0x08];
    ALevelInfo* Level;
    char Pad2[0x08];
    AActor* Instigator;
    char Pad3[0x314];
    float TimeDilation;
    void func_104AB790(float V);
    void execClientAdjustTime(FFrame& Stack, void* const Result);
};
void AActor::execClientAdjustTime(FFrame& Stack, void* const Result) {
    float V = 0.0f;
    Stack.Step(Stack.Object, &V);
    Stack.Code++;
    if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);
    if (Level->NetMode != 3 && Instigator) {
        if (Owner == Instigator || Instigator == this) {
            V *= Instigator->TimeDilation;
        }
        { unsigned long* p = &_D_1093A504[_D_1093A6E4]; unsigned long x = appCycles(); *p -= x; }
        _ReadWriteBarrier();
        func_104AB790(V);
        { unsigned long* p = &_D_1093A504[_D_1093A6E4]; unsigned long x = appCycles(); *p += x - 12; }
    }
}
