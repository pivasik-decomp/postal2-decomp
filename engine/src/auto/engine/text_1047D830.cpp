/* 3 functions from 0x1047D830 to 0x1047E810, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 66 (0x1047E300) ---
namespace w66_1047E300 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
struct Obj {
    char pad[0x3c];
    unsigned char Mode;
    void __thiscall Func(unsigned char a, int b, int c, int d, int e);
};
void Obj::Func(unsigned char a, int b, int c, int d, int e) {
    try {
        if (Mode != 0xd) appFailAssert("Mode==0xd", "file", 0x737);
        if (a != 0xd) {
            GLog->Logf(L"msg");
            return;
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w66_1047E300
