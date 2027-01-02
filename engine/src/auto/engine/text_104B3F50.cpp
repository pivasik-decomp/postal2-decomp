/* 10 functions from 0x104B3F50 to 0x104B4E96, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 14 (0x104B4010) ---
namespace w4_tcc14_0x104B4010 {
    struct __declspec(dllimport) UObject {
        virtual ~UObject();
        int ConditionalDestroy();
        static void operator delete(void* p, unsigned int sz);
    };
    struct Sub { ~Sub(); };
    struct D : UObject {
        char pad[0x28 - 4];
        Sub m;
        char tail[0xb];
        D() {}
        virtual ~D() { ConditionalDestroy(); }
    };
    D* make() { return new D(); }
}

// --- repacked from Worker 4 tcc Wave 27 (0x104B4380) ---
namespace w27_104B4380 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int __stdcall fn(int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 41 (0x104B3F50) ---
struct _w41_FMalloc_b3 { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern _w41_FMalloc_b3* GMalloc;
namespace w41_104B3F50 {
struct A { ~A(); char p[0xc]; };
struct B { ~B(); char p[0xc]; };
struct C { ~C(); char p[0xc]; };
struct S {
    A a0;
    A a1;
    C c2;
    B b3;
    C c4;
    static void operator delete(void* p) { GMalloc->Free(p); }
    void* del(unsigned int flags) {
        this->~S();
        if (flags & 1) operator delete(this);
        return this;
    }
};
void* force(S* s, unsigned int f) { return s->del(f); }
}

// --- repacked from Worker 4 tcc Wave 50 (0x104B4DC0) ---
namespace w50b_104B4DC0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMemCache {
    __declspec(dllimport) void Flush(unsigned __int64, unsigned int, int);
};
extern FMemCache GCache;
struct Sub {
    virtual void vp_0();
virtual void vp_1();
virtual void vp_2();
virtual void vp_3();
virtual void vp_4();
virtual void vp_5();
virtual void vp_6();
virtual void vp_7();
virtual void vp_8();
virtual void vp_9();
virtual void vp_10();
virtual void vp_11();
virtual void vp_12();
virtual void vp_13();
virtual void vp_14();
virtual void vp_15();
virtual void vp_16();
virtual void vp_17();
virtual void vp_18();
virtual void vp_19();
virtual void vp_20();
virtual void vp_21();
virtual void vp_22();
virtual void vp_23();
virtual void vp_24();
virtual void vp_25();
virtual void vp_26();
    virtual void v6c(int);
};
struct S {
    char pad[0x30];
    Sub* sub;
    void f(int x);
};
void S::f(int x) {
    try {
        GCache.Flush(0, ~0u, 0);
        if (sub) sub->v6c(x);
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 91 (0x104B4420) ---
namespace w91_104B4420 {
struct __declspec(dllimport) UObject {
    virtual ~UObject();
    virtual void v1();
    virtual void v2();
    virtual void Destroy();
    void RemoveFromRoot();
};
struct __declspec(dllimport) FMemStack { void Exit(); };
struct __declspec(dllimport) FMemCache { void Exit(int); };
struct Helper1 { void __thiscall Free(int); };
struct Helper2 { void __thiscall Free(int); };
struct SubObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Destroy(int);
};
extern FMemStack GMem;
extern FMemCache GCache;
extern Helper1* G1;
extern Helper2* G2;
void __cdecl sub1();
void __cdecl sub2();
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

struct UEng : public UObject {
    int p01, p02, p03, p04, p05, p06, p07, p08, p09, p10, p11;
    int p30;
    int p34;
    int p38;
    SubObj* p3c;
    __declspec(noinline) void __thiscall fn_104B4420();
};

void __thiscall UEng::fn_104B4420() {
    try {
        sub1();
        RemoveFromRoot();
        p34 = 0;
        p30 = 0;
        sub2();
        GMem.Exit();
        GCache.Exit(1);
        if (G1) {
            G1->Free(1);
            G1 = 0;
        }
        if (G2) {
            G2->Free(1);
            G2 = 0;
        }
        if (p3c) {
            p3c->Destroy(1);
            p3c = 0;
        }
        UObject::Destroy();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
} // namespace w91_104B4420
