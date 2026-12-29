/* 18 functions from 0x10032040 to 0x100328E3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_10032040(void)
{
  return 0;
}

extern "C" int func_10032242(int, int, int, int, int, int, int);
extern "C" int func_10032221(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_10032242(a0, a1, a2, a3, a4, a5, 0);
}

extern "C" void func_10032702(void) {
    int func_1002BF14(...);
    func_1002BF14(1);
}

#pragma optimize("y",off)
extern "C" int func_1003265E() {
 short state;
 __asm fwait
 __asm fnstsw state
 
 return state;
}

#pragma optimize("y",off)
extern "C" int func_100325CA() {
 short state;
 
 __asm fnstsw state
 __asm fnclex
 return state;
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_100325DB(unsigned int newval, unsigned int mask) {
    short oldcw;
    __asm { fstcw oldcw }
    unsigned short res = (unsigned short)((oldcw & (~mask)) | (newval & mask));
    __asm { fldcw res }
    return oldcw;
}
#pragma optimize("", on)

extern "C" int * __cdecl func_1002C177(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10032527(int err) {
    if (err != 1) {
        if ((unsigned int)(err - 2) <= 1u) {
            *func_1002C177() = 0x22;
        }
    } else {
        *func_1002C177() = 0x21;
    }
}
#pragma optimize("", on)
