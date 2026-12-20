/* 1 function from 0x1090DF00 to 0x1090DF1E, found by Ghidra. */
#include "common.h"

extern void __cdecl D_109010F5(int arg, const void *ptr);
extern char D_109224F8;

class C_1090DF00 {
public:
    void func_1090DF00(int arg);
};

void C_1090DF00::func_1090DF00(int arg) {
    D_109010F5(arg, &D_109224F8);
}
