/* 1 function from 0x102066B0 to 0x102066C6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309028;
extern u8 D_1030B7E6;

void func_102066B0(void) {
    D_1030B7E6 = GRegisterNative(-1, D_10309028);
}
