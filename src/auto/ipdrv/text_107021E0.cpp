/* 1 function from 0x107021E0 to 0x107021F6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F04C;
extern u8 D_107303BC;

void func_107021E0(void) {
    D_107303BC = GRegisterNative(-1, D_1072F04C);
}
