/* 1 function from 0x10702180 to 0x10702196, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F040;
extern u8 D_107303B3;

void func_10702180(void) {
    D_107303B3 = GRegisterNative(-1, D_1072F040);
}
