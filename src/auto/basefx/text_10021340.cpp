/* 1 function from 0x10021340 to 0x10021356, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040044;
extern u8 D_100423B7;

void func_10021340(void) {
    D_100423B7 = GRegisterNative(-1, D_10040044);
}
