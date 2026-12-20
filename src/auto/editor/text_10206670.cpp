/* 1 function from 0x10206670 to 0x10206686, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10309014;
extern u8 D_1030B7EB;

void func_10206670(void) {
    D_1030B7EB = GRegisterNative(-1, D_10309014);
}
