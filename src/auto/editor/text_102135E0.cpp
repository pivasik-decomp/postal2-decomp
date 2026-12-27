/* 1 function from 0x102135E0 to 0x10213614, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction;
class UObject { public:
    virtual void Slot0() = 0; virtual void Slot1() = 0; virtual void Slot2() = 0; virtual void Slot3() = 0;
    virtual void ProcessEvent(UFunction*, void*, void*) = 0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name, int Global);
};
/* Reuse UObject, FName and UFunction declarations from matched event-wrapper anchor.*/
extern FName D_1030B7EC;
unsigned int __fastcall func_102135E0(UObject* self) {
    unsigned int result=0;
    self->ProcessEvent(self->FindFunctionChecked(D_1030B7EC,0),&result,0);
    return result;
}
