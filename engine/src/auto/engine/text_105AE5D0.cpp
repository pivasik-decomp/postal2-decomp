/* 1 function from 0x105AE5D0 to 0x105AE61D */
#include "common.h"

extern "C" __declspec(dllimport) void __cdecl SteamAPI_RegisterCallResult(void* pCallback, u64 hAPICall);
extern "C" __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallResult(void* pCallback, u64 hAPICall);

#pragma pack(push, 4)
struct CCallResultBase {
    u8 pad[0x0C];
    u64 m_hAPICall;
    void* m_pObj;
    void* m_Func;
    void __thiscall func_105AE5D0(u64 hAPICall, void* p, void* fn);
};
#pragma pack(pop)

void __thiscall CCallResultBase::func_105AE5D0(u64 hAPICall, void* p, void* fn) {
    if (m_hAPICall) {
        SteamAPI_UnregisterCallResult(this, m_hAPICall);
    }
    m_pObj = p;
    m_Func = fn;
    m_hAPICall = hAPICall;
    if (hAPICall) {
        SteamAPI_RegisterCallResult(this, hAPICall);
    }
}
