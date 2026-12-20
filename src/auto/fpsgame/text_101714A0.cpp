/* 1 function from 0x101714A0 to 0x101714B6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1019A024;
extern u8 D_1019BEBD;

void func_101714A0(void) {
    D_1019BEBD = GRegisterNative(-1, D_1019A024);
}
