/* 1 function from 0x107021C0 to 0x107021D6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F048;
extern u8 D_107303D2;

void func_107021C0(void) {
    D_107303D2 = GRegisterNative(-1, D_1072F048);
}
