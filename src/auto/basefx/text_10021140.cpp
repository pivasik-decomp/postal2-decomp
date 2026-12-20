/* 1 function from 0x10021140 to 0x10021156, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1004000C;
extern u8 D_10041481;

void func_10021140(void) {
    D_10041481 = GRegisterNative(-1, D_1004000C);
}
