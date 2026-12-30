/* 1 function from 0x105A1980 to 0x105A19A0 */
#include "common.h"
extern "C" __declspec(dllimport) s32 __cdecl fputc(s32 ch, void* stream);
extern "C" bool __cdecl func_105A1980(char ch, void* stream) {
    return fputc(ch, stream) != -1;
}
