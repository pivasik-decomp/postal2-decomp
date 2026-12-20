/* 1 function from 0x10702240 to 0x10702256, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F00C;
extern u8 D_107303D1;

void func_10702240(void) {
    D_107303D1 = GRegisterNative(-1, D_1072F00C);
}
