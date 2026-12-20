/* 1 function from 0x10206630 to 0x10206646, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309020;
extern u8 D_1030B7F1;

void func_10206630(void) {
    D_1030B7F1 = GRegisterNative(-1, D_10309020);
}
