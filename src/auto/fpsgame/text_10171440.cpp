#include "common.h"

struct UObject;
struct FFrame;
typedef void (UObject::*TNative)(FFrame &, void * const);
__declspec(dllimport) u8 __cdecl GRegisterNative(int iNative, const TNative &Func);
extern TNative _D_1019A030;
extern u8 _D_1019BEBE;

void func_10171440(void) {
    _D_1019BEBE = GRegisterNative(0x4fd, _D_1019A030);
}
