/* 1 function from 0x101772A0 to 0x101772D3, found by Ghidra. */
#include "common.h"

class FName { public: int Index; }; class UFunction;
class UObject {public:
    virtual void Slot0()=0; virtual void Slot1()=0; virtual void Slot2()=0; virtual void Slot3()=0;
    virtual void ProcessEvent(UFunction*,void*,void*)=0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name,int Global);
};
extern FName D_1019CDE0;
void __fastcall func_101772A0(UObject* self,void*,float arg) {
    struct Params { float value; } p={arg};
    self->ProcessEvent(self->FindFunctionChecked(D_1019CDE0,0),&p,0);
}
