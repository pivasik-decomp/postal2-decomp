/* 1 function from 0x105A1950 to 0x105A1973 */
#include "common.h"
extern "C" __declspec(dllimport) s32 __cdecl fgetc(void* stream);
extern "C" bool __cdecl func_105A1950(char* ch, void* stream) {
    s32 c = fgetc(stream);
    if (c == -1)
        return false;
    *ch = (char)c;
    return true;
}
