/* 1 function from 0x10701FC0 to 0x10701FD6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F020;
extern u8 D_107303BB;

void func_10701FC0(void) {
    D_107303BB = GRegisterNative(-1, D_1072F020);
}
