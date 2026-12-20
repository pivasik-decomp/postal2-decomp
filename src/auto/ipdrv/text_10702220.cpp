/* 1 function from 0x10702220 to 0x10702236, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F008;
extern u8 D_107303B9;

void func_10702220(void) {
    D_107303B9 = GRegisterNative(-1, D_1072F008);
}
