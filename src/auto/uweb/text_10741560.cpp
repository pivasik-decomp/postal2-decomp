/* 1 function from 0x10741560 to 0x10741576, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751014;
extern u8 D_10751332;

void func_10741560(void) {
    D_10751332 = GRegisterNative(-1, D_10751014);
}
