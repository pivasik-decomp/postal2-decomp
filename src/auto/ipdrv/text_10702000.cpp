/* 1 function from 0x10702000 to 0x10702016, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F030;
extern u8 D_107303A0;

void func_10702000(void) {
    D_107303A0 = GRegisterNative(-1, D_1072F030);
}
