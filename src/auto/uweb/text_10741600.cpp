/* 1 function from 0x10741600 to 0x10741616, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751028;
extern u8 D_10751848;

void func_10741600(void) {
    D_10751848 = GRegisterNative(-1, D_10751028);
}
