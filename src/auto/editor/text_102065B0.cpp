/* 1 function from 0x102065B0 to 0x102065C6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309034;
extern u8 D_1030B7E0;

void func_102065B0(void) {
    D_1030B7E0 = GRegisterNative(-1, D_10309034);
}
