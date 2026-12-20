/* 1 function from 0x10206610 to 0x10206626, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309024;
extern u8 D_1030B7E1;

void func_10206610(void) {
    D_1030B7E1 = GRegisterNative(-1, D_10309024);
}
