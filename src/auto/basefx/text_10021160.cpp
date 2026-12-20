/* 1 function from 0x10021160 to 0x10021176, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040004;
extern u8 D_10041480;

void func_10021160(void) {
    D_10041480 = GRegisterNative(-1, D_10040004);
}
