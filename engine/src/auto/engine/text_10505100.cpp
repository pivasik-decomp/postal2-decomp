/* 11 functions from 0x10505100 to 0x105060D0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 37 (0x105051C0) ---
namespace w37_105051C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x2bc];
    int val;
    int get() {
        try { return val; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s) { return s->get(); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 42 (0x10505680) ---
namespace w42_10505680 {
struct S {
    char p[0x2b8]; int x;
    void inner();
    void f() {
        try { inner(); x = 0; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s) { s->f(); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x10505730) ---
namespace w44_10505730 {
struct Sub { char pad[0x39c]; int x; };
struct S { char pad[0x2b8]; Sub* a; int b; void __thiscall h(); void f(); };
void S::f() { try { h(); if (a) a->x = 0; b = 0; a = 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_10505730"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 50 (0x105055A0) ---
namespace w50_105055A0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Item { char pad[0x44]; unsigned char flag; };
struct FArray {
    Item** Data; int Num; int Max;
    __declspec(dllimport) void Shrink(int elem);
    __declspec(noinline) void Remove(int i, int c);
};
void FArray::Remove(int i, int c) { static volatile int v; v = i+c; }
struct S {
    char pad[0x268];
    FArray a;
    void f();
};
void S::f() {
    try {
        for (int i = a.Num - 1; i >= 0; i--) {
            Item* it = a.Data[i];
            if (it && it->flag) a.Remove(i, 1);
        }
        a.Shrink(4);
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
