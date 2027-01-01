/* 4 functions from 0x1050D920 to 0x1050DE22, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x1050DA80) ---
namespace w40_1050DA80 {
struct Del { virtual void m0(); virtual void m1(); virtual void m2(); virtual void dtor(int); };
void __fastcall f(char* s, int) {
    try {
        if (*(unsigned char*)(s + 0x2dc) & 1) {
            for (int i = 0; i < *(int*)(s + 0x26c); i++) {
                Del* p = (*(Del***)(s + 0x268))[i];
                if (p) p->dtor(1);
                (*(Del***)(s + 0x268))[i] = 0;
            }
            Del* p = *(Del**)(s + 0x2d8);
            if (p) p->dtor(1);
            *(Del**)(s + 0x2d8) = 0;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
