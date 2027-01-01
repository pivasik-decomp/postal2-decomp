/* 3 functions from 0x104D1B90 to 0x104D1E1B, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 37 (0x104D1CF0) ---
namespace w37_104D1CF0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void v13(int, int);
    void fn() {
        try { v13(1, 0); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(); }
}
