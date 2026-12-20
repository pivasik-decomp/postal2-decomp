/* 1 function from 0x10702060 to 0x10702076, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F03C;
extern u8 D_107303A3;

void func_10702060(void) {
    D_107303A3 = GRegisterNative(-1, D_1072F03C);
}
