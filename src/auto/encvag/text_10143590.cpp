/* 13 functions from 0x10143590 to 0x10144025, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_10143590(int);
int func_10143890(void) {
    return func_10143590(-3);
}

void func_10143C30(int a0, int a1, int a2) {
    int func_101439A0(...);
    func_101439A0(a0, a1, a2, 1);
}

int func_10143CD0(void)
{
  int func_10144890(...);
  int iVar1;
  
  iVar1 = func_10144890();
  return iVar1 + 8;
}

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_10144890();
unsigned char* func_10143CE0(){return func_10144890()+12;}
#pragma optimize("", on)

#pragma optimize("t", on)
extern int D_10160004,D_101601F0;
extern "C" unsigned int (__stdcall *_imp__GetOEMCP)();
extern "C" unsigned int (__stdcall *_imp__GetACP)();
unsigned int func_101437B0(int cp){D_10160004=0;if(cp==-2){D_10160004=1;return _imp__GetOEMCP();}if(cp==-3){D_10160004=1;return _imp__GetACP();}if(cp==-4){cp=D_101601F0;D_10160004=1;}return cp;}
#pragma optimize("", on)


#include <string.h>
extern char D_1015FEE8[257];
extern int D_1015FFEC, D_1015FFF0, D_1015FFF8, D_1015FFFC, D_10160000;
void func_10143860() {
    memset(D_1015FEE8,0,257);
    D_1015FFEC=0; D_1015FFF0=0; D_1015FFF8=0; D_1015FFFC=0; D_10160000=0;
}


int func_10143800(unsigned codepage) {
    switch(codepage) {
    case 932: return 0x411;
    case 936: return 0x804;
    case 949: return 0x412;
    case 950: return 0x404;
    default: return 0;
    }
}
