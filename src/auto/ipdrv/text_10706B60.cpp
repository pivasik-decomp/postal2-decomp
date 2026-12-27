/* 1 function from 0x10706B60 to 0x10706B9A, found by Ghidra. */
#include "common.h"

class FName { public: int Index; }; class UFunction;
class UObject {public:
    virtual void Slot0()=0; virtual void Slot1()=0; virtual void Slot2()=0; virtual void Slot3()=0;
    virtual void ProcessEvent(UFunction*,void*,void*)=0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name,int Global);
};
extern FName D_107303B4;
void __fastcall func_10706B60(UObject* self,void*,unsigned int a,unsigned int b) {
    struct Params { unsigned int a,b; } p={a,b};
    self->ProcessEvent(self->FindFunctionChecked(D_107303B4,0),&p,0);
}
