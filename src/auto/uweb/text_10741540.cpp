/* 1 function from 0x10741540 to 0x10741556, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1075101C;
extern u8 D_10751844;

void func_10741540(void) {
    D_10751844 = GRegisterNative(-1, D_1075101C);
}
