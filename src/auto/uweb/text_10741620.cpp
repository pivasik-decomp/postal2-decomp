/* 1 function from 0x10741620 to 0x10741636, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751030;
extern u8 D_10751331;

void func_10741620(void) {
    D_10751331 = GRegisterNative(-1, D_10751030);
}
