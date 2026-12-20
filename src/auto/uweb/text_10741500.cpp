/* 1 function from 0x10741500 to 0x10741516, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1075100C;
extern u8 D_10751845;

void func_10741500(void) {
    D_10751845 = GRegisterNative(-1, D_1075100C);
}
