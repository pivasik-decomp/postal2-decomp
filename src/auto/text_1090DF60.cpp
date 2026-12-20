/* 1 function from 0x1090DF60 to 0x1090DF7E, found by Ghidra. */
#include "common.h"

extern void __cdecl D_109010F5(int arg, const void *ptr);
extern char D_109220A8;

class C_1090DF60 {
public:
    void func_1090DF60(int arg);
};

void C_1090DF60::func_1090DF60(int arg) {
    D_109010F5(arg, &D_109220A8);
}
