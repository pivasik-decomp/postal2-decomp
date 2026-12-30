/* 1 function from 0x105AFE50 */
#include "common.h"

extern "C" __declspec(dllimport) s32 __cdecl SteamAPI_GetHSteamUser();
extern "C" __declspec(dllimport) void* __cdecl SteamInternal_FindOrCreateUserInterface(s32 hUser, const char* pszVersion);
extern const char D_10676978[];

extern "C" void __cdecl func_105AFE50(void** out) {
    *out = SteamInternal_FindOrCreateUserInterface(SteamAPI_GetHSteamUser(), D_10676978);
}
