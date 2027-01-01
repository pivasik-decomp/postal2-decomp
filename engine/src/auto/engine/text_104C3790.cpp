/* 7 functions from 0x104C3790 to 0x104C43B2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x104C4340) ---
extern "C" { extern float D_106637E8; }
namespace repack_104C4340 {
struct SubA { char pad[0x2c4]; float f2c4; };
struct SubObj {
    char pad[0x7c]; SubA* A;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74();
};
struct Entry {
    char pad[0x2c]; SubObj* Sub;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74();
};
struct ListObj { char pad[0x2c]; Entry** Data; int Num; };
struct Obj {
    char pad0[0x2c]; ListObj* List;
    char pad1[0x178 - 0x34]; void* Handle;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90(Entry* E, int a, int b, int c);
    void func_104C4340(float Prog);
};
void Obj::func_104C4340(float Prog) {
    if (!List || List->Num <= 0) return;
    Entry* E = List->Data[0];
    if (!E->Sub) return;
    if (Prog > D_106637E8) Prog = D_106637E8;
    E->Sub->A->f2c4 = Prog;
    v90(E, 1, 0, 0);
    if (Handle) {
        E->v74();
        Handle = 0;
    }
}
}
// --- repacked from Worker 4 tcc Wave 37 (0x104C3C30) ---
namespace w37_104C3C30 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    void fn(int a, int b, int c, int d) {
        try { (void)a; (void)b; (void)c; (void)d; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(1, 2, 3, 4); }
}
// --- repacked from Worker 4 tcc Wave 38 (0x104C3B70) ---
namespace w38_104C3B70 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    int fn(int a) {
        try { return ((a >> 16) ^ (a * 0xed) ^ (a << 16)) ^ 0x93fe92ce; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s, int a) { return s->fn(a); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x104C3A60) ---
namespace w40_104C3A60 {
struct Del { virtual void m0(); virtual void m1(); virtual void m2(); virtual void dtor(int); };
struct VObj {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual void v70();
    virtual void p74(); virtual void p78(); virtual void p7c(); virtual void p80();
    virtual void v84();
};
void __fastcall f(char* s, int) {
    try {
        char* p1 = *(char**)(s + 0x118);
        if (p1) {
            char* p2 = *(char**)(p1 + 0x3c);
            if (p2) {
                char* p3 = *(char**)(p2 + 0x38);
                if (p3) {
                    VObj* p4 = *(VObj**)(p3 + 0xe8c);
                    if (p4) {
                        p4->v70();
                        ((VObj*)(*(char**)(*(char**)(*(char**)(s + 0x118) + 0x3c) + 0x38)))->v84();
                    }
                }
            }
            Del* d = *(Del**)(s + 0x118);
            if (d) d->dtor(1);
            *(Del**)(s + 0x118) = 0;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
