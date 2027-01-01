/* 7 functions from 0x104F22D0 to 0x104F2D9C, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x104F2760) ---
namespace w38_104F2760 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Sub { char pad[0x3c]; void** data; int num; };
struct S {
    char pad[0x44];
    Sub* sub;
    int fn(void* p) {
        try {
            if (sub) {
                for (int i = 0; i < sub->num; i++)
                    if (sub->data[i] == p) return i;
            }
            return -1;
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s, void* p) { return s->fn(p); }
}
