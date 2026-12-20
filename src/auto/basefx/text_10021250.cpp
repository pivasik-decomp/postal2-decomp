/* 1 function from 0x10021250 to 0x10021266, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1004001C;
extern u8 D_10041EA0;

void func_10021250(void) {
    D_10041EA0 = GRegisterNative(-1, D_1004001C);
}
