/* 1 function from 0x1090DF30 to 0x1090DF4E, found by Ghidra. */
#include "common.h"

extern void __cdecl D_109010F5(int arg, const void *ptr);
extern char D_1092229C;

class C_1090DF30 {
public:
    void func_1090DF30(int arg);
};

void C_1090DF30::func_1090DF30(int arg) {
    D_109010F5(arg, &D_1092229C);
}
