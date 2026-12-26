/* 1 function from 0x101771C0 to 0x101771E1, found by Ghidra. */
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
extern FName D_1019C8CC;

void __fastcall func_101771C0(UObject* self, void*)
{
    self->ProcessEvent(self->FindFunctionChecked(D_1019C8CC, 0), 0, 0);
}
