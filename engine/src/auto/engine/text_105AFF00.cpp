/* 1 function from 0x105AFF00 */
#include "common.h"

extern "C" __declspec(dllimport) void** __cdecl SteamInternal_ContextInit(void* pContextInitData);
extern u8 D_10747A74[];

extern "C" void* __cdecl func_105AFF00() {
    return *SteamInternal_ContextInit(D_10747A74);
}
