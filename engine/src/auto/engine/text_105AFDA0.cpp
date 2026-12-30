/* 1 function from 0x105AFDA0 */
#include "common.h"

extern "C" __declspec(dllimport) void** __cdecl SteamInternal_ContextInit(void* pContextInitData);
extern u8 D_10747A54[];

extern "C" void* __cdecl func_105AFDA0() {
    return *SteamInternal_ContextInit(D_10747A54);
}
