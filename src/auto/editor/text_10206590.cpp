/* 1 function from 0x10206590 to 0x102065A6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309040;
extern u8 D_1030B7E8;

void func_10206590(void) {
    D_1030B7E8 = GRegisterNative(-1, D_10309040);
}
