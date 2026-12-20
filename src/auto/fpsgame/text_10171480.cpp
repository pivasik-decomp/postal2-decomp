/* 1 function from 0x10171480 to 0x10171496, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1019A028;
extern u8 D_1019BEBF;

void func_10171480(void) {
    D_1019BEBF = GRegisterNative(-1, D_1019A028);
}
