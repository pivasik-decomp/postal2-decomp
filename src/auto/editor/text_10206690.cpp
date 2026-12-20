/* 1 function from 0x10206690 to 0x102066A6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309018;
extern u8 D_1030B7E2;

void func_10206690(void) {
    D_1030B7E2 = GRegisterNative(-1, D_10309018);
}
