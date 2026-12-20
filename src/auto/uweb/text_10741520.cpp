/* 1 function from 0x10741520 to 0x10741536, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751018;
extern u8 D_10751847;

void func_10741520(void) {
    D_10751847 = GRegisterNative(-1, D_10751018);
}
