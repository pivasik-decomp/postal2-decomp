/* 1 function from 0x107415C0 to 0x107415D6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751020;
extern u8 D_10751333;

void func_107415C0(void) {
    D_10751333 = GRegisterNative(-1, D_10751020);
}
