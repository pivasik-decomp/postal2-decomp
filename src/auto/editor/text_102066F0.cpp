/* 1 function from 0x102066F0 to 0x10206706, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309010;
extern u8 D_1030B7F0;

void func_102066F0(void) {
    D_1030B7F0 = GRegisterNative(-1, D_10309010);
}
