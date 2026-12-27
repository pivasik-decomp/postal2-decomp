/* 1 function from 0x1103A720 to 0x1103A734, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__ReleaseCapture)();
class W{public:virtual void Slot0()=0;virtual void Slot1()=0;virtual void Slot2(int)=0;};
void __fastcall func_1103A720(W* self,void*){{_imp__ReleaseCapture();self->Slot2(0);}}
