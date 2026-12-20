/* 1 function from 0x10206550 to 0x10206566, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309030;
extern u8 D_1030B7E9;

void func_10206550(void) {
    D_1030B7E9 = GRegisterNative(-1, D_10309030);
}
