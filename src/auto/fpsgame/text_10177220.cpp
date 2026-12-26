/* 1 function from 0x10177220 to 0x10177241, found by Ghidra. */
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
extern FName D_1019CDEC;

void __fastcall func_10177220(UObject* self, void*)
{
    self->ProcessEvent(self->FindFunctionChecked(D_1019CDEC, 0), 0, 0);
}
