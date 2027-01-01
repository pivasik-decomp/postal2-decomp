/* 3 functions from 0x10534790 to 0x10535310, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x10534790) ---
namespace w38_10534790 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Big { int d[7]; };
struct Sub { char pad[0x348]; Big b; };
struct S {
    Big fn(Sub* sub) {
        try { return sub->b; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
Big call_it(S* s, Sub* sub) { return s->fn(sub); }
}
