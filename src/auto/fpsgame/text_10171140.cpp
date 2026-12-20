#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative _D_1019A008;
extern u8 _D_1019B9A9;

void func_10171140(void) {
    _D_1019B9A9 = GRegisterNative(0x4fe, _D_1019A008);
}
