/* 4 functions from 0x104807F0 to 0x104810A7, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 22 (0x10480BE0) ---
extern "C" wchar_t* __cdecl wcscpy(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscpy)
namespace rp_w22_10480BE0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FOutputDevice { void Logf(const wchar_t* Fmt, ...); };
extern "C" __declspec(dllimport) FOutputDevice* GLog;
void __stdcall logfn_10480BE0(int a, const wchar_t* Msg) {
    try {
        wchar_t Buf[5000];
        wcscpy(Buf, Msg);
        GLog->Logf(Buf);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"logfn_10480BE0");
        throw;
    }
}
void __stdcall logfn_10480CF0(int a, const wchar_t* Msg) {
    try {
        wchar_t Buf[5000];
        wcscpy(Buf, Msg);
        GLog->Logf(Buf);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"logfn_10480CF0");
        throw;
    }
}
}
