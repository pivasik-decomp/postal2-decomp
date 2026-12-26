/* 1 function from 0x10706B30 to 0x10706B51, found by Ghidra. */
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
extern FName D_107303A8;

void __fastcall func_10706B30(UObject* self)
{
    self->ProcessEvent(self->FindFunctionChecked(D_107303A8, 0), 0, 0);
}
