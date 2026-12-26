/* 1 function from 0x107066A0 to 0x107066C1, found by Ghidra. */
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
extern FName D_107303D4;

void __fastcall func_107066A0(UObject* self)
{
    self->ProcessEvent(self->FindFunctionChecked(D_107303D4, 0), 0, 0);
}
