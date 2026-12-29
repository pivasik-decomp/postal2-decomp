/* Batch 221 - 100.0% zero-alias exec* native */
struct FFrame;
struct FStateFrame {
    char pad[0x28];
    int LatentAction;
};
struct UObject {
    virtual void v0();
    __declspec(dllimport) FStateFrame* GetStateFrame();
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct FFrame {
    char pad[0x8];
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_GET_VAR(typ, var) typ var = 0; Stack.Step(Stack.Object, &var)
#define P_GET_VAR_UNINIT(typ, var) typ var; Stack.Step(Stack.Object, &var)
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)

struct AActor {
    char pad[0x28];
    unsigned int bTimerLoop : 1;
    unsigned int padBits : 6;
    unsigned int bTimerLoopBit : 1;
    char pad2[0x34];
    float TimerRate;
    float TimerCounter;
};
extern "C" void __fastcall func_1056A160(AActor* self, int edx, FFrame& Stack, void* const Result) {
    P_GET_VAR(float, NewTimerRate);
    P_GET_VAR(unsigned int, bLoop);
    P_FINISH;
    self->TimerCounter = 0.0f;
    self->bTimerLoopBit = bLoop;
    self->TimerRate = NewTimerRate;
}
