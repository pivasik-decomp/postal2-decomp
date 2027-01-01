/* 4 functions from 0x105A92B0 to 0x105AA170, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x105A9E10) ---
namespace w63_105A9E10 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(const TCHAR* Fmt, ...);
};
struct FFeedbackContext : FOutputDevice {};
extern __declspec(dllimport) FFeedbackContext* GWarn;
struct P29 {
    int a;
    char pad[0xc];
    int mode;
};
struct S29 {
    char pad[0x1ac];
    int cur;
    char pad2[0x2824 - 0x1b0];
    int x;
    int y;
    void bad();
    void good(int x, int y);
    void f_R29(P29* p);
};
void S29::f_R29(P29* p) {
    GUARD
    if (p->mode != 1) {
        GWarn->Logf(L"x", p->mode);
        bad();
        return;
    }
    int c = (cur == 0x3bcea) ? 1 : 0;
    int r = (p->a == c) ? 0x3bcea : 0x368ee;
    if (r) {
        good(x, y);
    }
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
