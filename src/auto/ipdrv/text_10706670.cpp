/* 1 function from 0x10706670 to 0x10706691, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction;
class UObject {
public:
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void ProcessEvent(UFunction*, void*, void*) = 0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name, int Global);
};
extern FName D_107303C0;

void __fastcall func_10706670(UObject* self)
{
    self->ProcessEvent(self->FindFunctionChecked(D_107303C0, 0), 0, 0);
}
