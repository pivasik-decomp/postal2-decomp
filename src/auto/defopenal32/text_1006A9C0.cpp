/* 9 functions from 0x1006A9C0 to 0x1006AEAD, found by Ghidra. */
#include "common.h"

void func_1006AA3B(void) {
    int func_100661D1(...);
    func_100661D1(2);
}

void func_1006AA44(int);
void func_1006AE08(void) {
    extern int D_1012F1E8;
    if (D_1012F1E8 == 0) {
        func_1006AA44(-3);
        D_1012F1E8 = 1;
    }
}

unsigned int func_1006AC27(unsigned int cp) {
    switch(cp) {
        case 932: return 0x411;
        case 936: return 0x804;
        case 949: return 0x412;
        case 950: return 0x404;
        default: return 0;
    }
}

extern int D_1012EE40,D_1012EE74;
extern "C" int (__stdcall* _imp__GetOEMCP)();
extern "C" int (__stdcall* _imp__GetACP)();
int func_1006ABDD(int cp) {
 int result=cp;
 D_1012EE40=0;
 if(result==-2) { D_1012EE40=1; return _imp__GetOEMCP(); }
 if(result==-3) { D_1012EE40=1; return _imp__GetACP(); }
 if(result==-4) { result=D_1012EE74; D_1012EE40=1; }
 return result;
}
