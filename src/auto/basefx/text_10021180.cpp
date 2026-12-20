/* 1 function from 0x10021180 to 0x10021196, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040000;
extern u8 D_10041483;

void func_10021180(void) {
    D_10041483 = GRegisterNative(-1, D_10040000);
}
