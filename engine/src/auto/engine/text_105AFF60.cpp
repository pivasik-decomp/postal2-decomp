/* 1 function from 0x105AFF60 */
#include "common.h"

extern "C" __declspec(dllimport) void** __cdecl SteamInternal_ContextInit(void* pContextInitData);
extern u8 D_10747A84[];

extern "C" void* __cdecl func_105AFF60() {
    return *SteamInternal_ContextInit(D_10747A84);
}
