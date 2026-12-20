/* 1 function from 0x10021360 to 0x10021376, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040040;
extern u8 D_100423B4;

void func_10021360(void) {
    D_100423B4 = GRegisterNative(-1, D_10040040);
}
