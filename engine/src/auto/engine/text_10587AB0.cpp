/* 10 functions from 0x10587AB0 to 0x10588767, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 15 (0x105884D0) ---
namespace rp_w15_105884D0 {
struct Sub { ~Sub(); };
struct S { int pad; Sub m; ~S() {} };
void _use(S* p) { p->~S(); }
}
// --- repacked from Worker 4 tcc Wave 36 (0x10588400) ---
struct _w36_t_10588400 {};
inline void* __cdecl operator new(unsigned int, _w36_t_10588400, void* p) { return p; }
namespace w36_10588400 {
extern unsigned int Counter;
static unsigned __int64 next_id() { return ((unsigned __int64)Counter++ << 8) + 0xe1; }
#pragma pack(push, 4)
struct FArray {
    int a, b, c;
    __declspec(dllimport) FArray();
    ~FArray();
};
struct TArr : FArray {
    TArr() : FArray() {}
};
struct Base {
    virtual void v0();
    TArr arr;
    unsigned __int64 id;
    Base() { id = next_id(); }
};
struct D : Base {
    int x, y;
    D(int a, int b) : x(a), y(b) {}
};
#pragma pack(pop)
void make_it(D* d) { new (_w36_t_10588400(), d) D(1, 2); }
}
// --- repacked from Worker 4 tcc Wave 37 (0x10588250) ---
namespace w37_10588250 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    int get() {
        try { return 1; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s) { return s->get(); }
}
