/* 1 function from 0x107414E0 to 0x107414F6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_10751010;
extern u8 D_10751330;

void func_107414E0(void) {
    D_10751330 = GRegisterNative(-1, D_10751010);
}
