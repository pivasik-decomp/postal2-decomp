/* 1 function from 0x101714C0 to 0x101714D6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1019A020;
extern u8 D_1019BEBC;

void func_101714C0(void) {
    D_1019BEBC = GRegisterNative(-1, D_1019A020);
}
