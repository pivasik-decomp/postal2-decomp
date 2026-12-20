/* 1 function from 0x107020A0 to 0x107020B6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F034;
extern u8 D_107303B8;

void func_107020A0(void) {
    D_107303B8 = GRegisterNative(-1, D_1072F034);
}
