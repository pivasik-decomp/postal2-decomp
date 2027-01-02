/* 4 functions from 0x104DAAE0 to 0x104DB344, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 91 (0x104DB1F0) ---
namespace w91_104DB1F0 {
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
struct FFeedbackContext : public FOutputDevice {};
__declspec(dllimport) extern FFeedbackContext* GWarn;
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const char* Key, const wchar_t* Package, const wchar_t* LangExt);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

__declspec(noinline) void __cdecl fn_104DB1F0() {
    try {
        GWarn->Logf(LocalizeGeneral("a", L"b", 0));
        GWarn->Logf(LocalizeGeneral("c", L"b", 0));
        GWarn->Logf(LocalizeGeneral("d", L"b", 0));
        GWarn->Logf(LocalizeGeneral("e", L"b", 0));
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
} // namespace w91_104DB1F0
