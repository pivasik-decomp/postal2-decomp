/* 1 function from 0x10177060 to 0x1017708F, found by Ghidra. */
#include "common.h"

class FName {public:int Index;};class UFunction;class UObject{public:virtual void Slot0()=0;virtual void Slot1()=0;virtual void Slot2()=0;virtual void Slot3()=0;virtual void ProcessEvent(UFunction*,void*,void*)=0;__declspec(dllimport) UFunction* FindFunctionChecked(FName,int);};extern FName D_1019D2F4;
struct ControllerW30:UObject{void func_10177060(int);};void ControllerW30::func_10177060(int state){struct Params{int State;}p;p.State=state;ProcessEvent(FindFunctionChecked(D_1019D2F4,0),&p,0);}
