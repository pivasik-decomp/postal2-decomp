/* 1 function from 0x10702080 to 0x10702096, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F038;
extern u8 D_107303BF;

void func_10702080(void) {
    D_107303BF = GRegisterNative(-1, D_1072F038);
}
