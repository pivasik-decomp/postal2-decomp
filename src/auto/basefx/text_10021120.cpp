/* 1 function from 0x10021120 to 0x10021136, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040008;
extern u8 D_10041482;

void _func_10021120(void) {
    D_10041482 = GRegisterNative(-1, D_10040008);
}
