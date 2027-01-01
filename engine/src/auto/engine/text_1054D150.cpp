/* 2 functions from 0x1054D150 to 0x1054D2AC, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x1054D150) ---
namespace w38_1054D150 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Elem {
    virtual void v0();
    virtual void v1();
    char pad[0x14];
};
struct S {
    int hdr;
    Elem elems[4];
    void fn(int i) {
        try { elems[i].v1(); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s, int i) { s->fn(i); }
}
