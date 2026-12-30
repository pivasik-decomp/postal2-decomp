/* 1 function from 0x105A19B0 to 0x105A19D0 */
#include "common.h"
extern "C" __declspec(dllimport) s32 __cdecl ungetc(s32 ch, void* stream);
extern "C" bool __cdecl func_105A19B0(const u8* ch, void* stream) {
    return ungetc(*ch, stream) != -1;
}
