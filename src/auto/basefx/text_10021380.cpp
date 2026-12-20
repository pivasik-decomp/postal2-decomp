/* 1 function from 0x10021380 to 0x10021396, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1004003C;
extern u8 D_100423B6;

void func_10021380(void) {
    D_100423B6 = GRegisterNative(-1, D_1004003C);
}
