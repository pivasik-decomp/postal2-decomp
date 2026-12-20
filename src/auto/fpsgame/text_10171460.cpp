/* 1 function from 0x10171460 to 0x10171476, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1019A02C;
extern u8 D_1019CDD8;

void func_10171460(void) {
    D_1019CDD8 = GRegisterNative(-1, D_1019A02C);
}
