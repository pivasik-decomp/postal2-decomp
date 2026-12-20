/* 1 function from 0x102065F0 to 0x10206606, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309038;
extern u8 D_1030B7E3;

void func_102065F0(void) {
    D_1030B7E3 = GRegisterNative(-1, D_10309038);
}
