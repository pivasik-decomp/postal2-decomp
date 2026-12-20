/* 1 function from 0x102066D0 to 0x102066E6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1030902C;
extern u8 D_1030B7E7;

void func_102066D0(void) {
    D_1030B7E7 = GRegisterNative(-1, D_1030902C);
}
