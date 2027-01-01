/* 7 functions from 0x104E6490 to 0x104E7180, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x104E70C0) ---
namespace w54_104E70C0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t*, ...);
};
class __declspec(dllimport) FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
void __stdcall f(int a, int b, int c, int d) {
    try {
        GError->Logf(L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
