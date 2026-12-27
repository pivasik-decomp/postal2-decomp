/* 1 function from 0x11036980 to 0x110369A1, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ReleaseCapture)();
class W{public:virtual void Slot0()=0;virtual void Slot1()=0;virtual void Slot2(int)=0;};
void __fastcall func_11036980(W* self,void*,u16 key){if(key==0x1b){_imp__ReleaseCapture();self->Slot2(0);}}
