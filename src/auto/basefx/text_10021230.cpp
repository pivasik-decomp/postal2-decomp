/* 1 function from 0x10021230 to 0x10021246, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10040018;
extern u8 D_10041EA2;

void func_10021230(void) {
    D_10041EA2 = GRegisterNative(-1, D_10040018);
}
