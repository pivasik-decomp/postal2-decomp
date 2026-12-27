/* 1 function from 0x101770D0 to 0x10177104, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction;
class UObject { public:
    virtual void Slot0() = 0; virtual void Slot1() = 0; virtual void Slot2() = 0; virtual void Slot3() = 0;
    virtual void ProcessEvent(UFunction*, void*, void*) = 0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name, int Global);
};
/* Reuse UObject, FName and UFunction declarations from matched event-wrapper anchor.*/
extern FName D_1019C3C4;
unsigned int __fastcall func_101770D0(UObject* self, void*) {
    unsigned int result=0;
    self->ProcessEvent(self->FindFunctionChecked(D_1019C3C4,0),&result,0);
    return result;
}
