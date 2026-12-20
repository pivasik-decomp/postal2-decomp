/* 1 function from 0x10206650 to 0x10206666, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1030901C;
extern u8 D_1030B7EA;

void func_10206650(void) {
    D_1030B7EA = GRegisterNative(-1, D_1030901C);
}
