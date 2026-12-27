/* 1 function from 0x10177090 to 0x101770C3, found by Ghidra. */
#include "common.h"

class FName { public: int Index; }; class UFunction;
class UObject {public:
    virtual void Slot0()=0; virtual void Slot1()=0; virtual void Slot2()=0; virtual void Slot3()=0;
    virtual void ProcessEvent(UFunction*,void*,void*)=0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name,int Global);
};
extern FName D_1019D7FC;
void __fastcall func_10177090(UObject* self,void*,float arg) {
    struct Params { float value; } p={arg};
    self->ProcessEvent(self->FindFunctionChecked(D_1019D7FC,0),&p,0);
}
