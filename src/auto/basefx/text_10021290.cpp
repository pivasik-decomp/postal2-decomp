/* 1 function from 0x10021290 to 0x100212A6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040020;
extern u8 D_10041EA3;

void func_10021290(void) {
    D_10041EA3 = GRegisterNative(-1, D_10040020);
}
