#include "common.h"

extern int D_101E554C;
extern void (__stdcall *D_101E59DC)(unsigned);
extern void (__stdcall *D_101E56B4)(unsigned,int);
extern void (__stdcall *D_101E59A0)(unsigned);
void __fastcall func_101BFC00(char* self,void*,int mode){if(!D_101E554C)return;if(mode&&*reinterpret_cast<int*>(self+0x282fc)){D_101E59DC(0x8804);D_101E56B4(0x8804,mode);return;}D_101E59A0(0x8804);}
