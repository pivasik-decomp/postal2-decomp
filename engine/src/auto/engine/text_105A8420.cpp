/* 7 functions from 0x105A8420 to 0x105A92B0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x105A8980) ---
namespace w54_105A8980 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
enum EName { NAME_None = 0 };
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(EName, const wchar_t*, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct S {
    void f(int a);
};
void S::f(int a) {
    try {
        GLog->Logf((EName)0x349, L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
