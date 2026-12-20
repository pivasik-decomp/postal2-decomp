/* 1 function from 0x10702280 to 0x10702296, found by Ghidra. */
#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative D_1072F014;
extern u8 D_107303C6;

void func_10702280(void) {
    D_107303C6 = GRegisterNative(-1, D_1072F014);
}
