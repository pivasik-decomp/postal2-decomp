/* 4 functions from 0x10507F20 to 0x10508C40, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 27 (0x10507F20) ---
namespace w27_10507F20 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct M80 { char pad[0x36c]; unsigned int flags; };
struct P1 {
    char pad[0x80];
    M80* m80;
    char pad2[0x2b4 - 0x84];
    unsigned int flags;
    void fn();
};
void P1::fn() {
    try {
        m80->flags &= ~0x100;
        flags |= 0x1000;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
