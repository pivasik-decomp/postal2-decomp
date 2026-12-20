/* 1 function from 0x10741580 to 0x10741596, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1075102C;
extern u8 D_1075184A;

void func_10741580(void) {
    D_1075184A = GRegisterNative(-1, D_1075102C);
}
