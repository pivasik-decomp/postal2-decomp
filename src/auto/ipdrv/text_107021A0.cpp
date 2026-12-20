/* 1 function from 0x107021A0 to 0x107021B6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F044;
extern u8 D_107303B0;

void func_107021A0(void) {
    D_107303B0 = GRegisterNative(-1, D_1072F044);
}
