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

struct AActor {
    char pad[0x1DC];
    unsigned int Flags;
    UObject* AsObj() { return (UObject*)this; }
};
extern "C" void __fastcall func_1055EFA0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    if (!(self->Flags & 0x100))
        self->AsObj()->GetStateFrame()->LatentAction = 0;
}
