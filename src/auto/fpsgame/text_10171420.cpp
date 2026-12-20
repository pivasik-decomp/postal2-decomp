#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative _D_1019A034;
extern u8 _D_1019CDD9;

void func_10171420(void) {
    _D_1019CDD9 = GRegisterNative(0x4fb, _D_1019A034);
}
