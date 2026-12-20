/* 1 function from 0x102065D0 to 0x102065E6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1030903C;
extern u8 D_1030B7E4;

void func_102065D0(void) {
    D_1030B7E4 = GRegisterNative(-1, D_1030903C);
}
