/* 4 functions from 0x1050A3C0 to 0x1050A739, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) UObject { public: virtual void PostLoad(); };

// --- repacked from Worker 4 tcc Wave 42 (0x1050A5E0) ---
namespace w42_1050A5E0 {
struct S : UObject {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void v68(int);
    char pad[0x11c - 4];
    int x;
    void f() {
        try { UObject::PostLoad(); v68(x); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s) { s->f(); }
}
