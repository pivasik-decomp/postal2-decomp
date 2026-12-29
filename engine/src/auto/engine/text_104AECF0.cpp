/* Batch 220 - 100.0% zero-alias exec* native */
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
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)

extern "C" void __fastcall func_104AECF0(UObject* self, int edx, FFrame& Stack, void* const Result) {
    P_FINISH;
    self->GetStateFrame()->LatentAction = 0x1FD;
}
