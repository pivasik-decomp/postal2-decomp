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

struct AController;
struct ALevelInfo { char pad[0x418]; AController* ControllerList; };
struct AController { char pad[0x80]; ALevelInfo* Level; char pad2[0x20C]; AController* nextController; };
extern "C" void __fastcall func_104B0900(AController* self, int edx, FFrame& Stack, void* const Result) {
    P_FINISH;
    AController* c = self->Level->ControllerList;
    if (c == self) {
        self->Level->ControllerList = c->nextController;
    } else {
        while (c) {
            if (c->nextController == self) {
                c->nextController = self->nextController;
                break;
            }
            c = c->nextController;
        }
    }
}
