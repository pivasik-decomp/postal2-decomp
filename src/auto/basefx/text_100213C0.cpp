/* 1 function from 0x100213C0 to 0x100213D6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040048;
extern u8 D_100423B5;

void func_100213C0(void) {
    D_100423B5 = GRegisterNative(-1, D_10040048);
}
