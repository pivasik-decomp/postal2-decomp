/* 6 functions from 0x104A2980 to 0x104A31D5, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104A2980) ---
namespace w44_104A2980 {
class FArchive { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual FArchive& v6(void*);
};
struct S { char pad[0x34]; int a; char pad2[0x2c]; int b; int c; int d; int e; void __thiscall h(FArchive*); void f(FArchive* Ar); };
void S::f(FArchive* Ar) { try { h(Ar); Ar->v6(&a).v6(&e).v6(&b).v6(&d).v6(&c); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104A2980"); throw; } }
}
