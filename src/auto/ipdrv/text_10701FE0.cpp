/* 1 function from 0x10701FE0 to 0x10701FF6, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F024;
extern u8 D_107303BA;

void func_10701FE0(void) {
    D_107303BA = GRegisterNative(-1, D_1072F024);
}
