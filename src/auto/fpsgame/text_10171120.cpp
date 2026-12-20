#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative _D_1019A004;
extern u8 _D_1019B9A8;

void func_10171120(void) {
    _D_1019B9A8 = GRegisterNative(0x4fc, _D_1019A004);
}
