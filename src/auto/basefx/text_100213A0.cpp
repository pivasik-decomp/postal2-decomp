/* 1 function from 0x100213A0 to 0x100213B6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1004004C;
extern u8 D_100428BC;

void func_100213A0(void) {
    D_100428BC = GRegisterNative(-1, D_1004004C);
}
