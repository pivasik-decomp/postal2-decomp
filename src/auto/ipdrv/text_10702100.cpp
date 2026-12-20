/* 1 function from 0x10702100 to 0x10702116, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F054;
extern u8 D_107303BD;

void func_10702100(void) {
    D_107303BD = GRegisterNative(-1, D_1072F054);
}
