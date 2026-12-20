/* 1 function from 0x10021270 to 0x10021286, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040024;
extern u8 D_10041EA1;

void func_10021270(void) {
    D_10041EA1 = GRegisterNative(-1, D_10040024);
}
