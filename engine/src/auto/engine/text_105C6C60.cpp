/* 6 functions from 0x105C6C60 to 0x105C7670, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 25 (0x105C6D90) ---
namespace w25_105C6D90 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Item { int a, b, c, d, e; };
struct GType {
    char pad[0x1234];
    Item* Data;
    int Num;
    void Call(int a, int b, int x);
    void Finish();
};
extern GType* GPtr;
struct Cls {
    void fn(int x);
};
void Cls::fn(int x) {
    try {
        GType* g = GPtr;
        if (g && g->Num) {
            for (int i = 0; i < g->Num; i++) {
                g->Call(g->Data[i].a, g->Data[i].b, x);
            }
            g->Finish();
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w25_105C6D90");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 79 (0x105C6E90) ---
namespace w79_105C6E90 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct Elem {
    int a, b, c, d, e; // 20 bytes
};
struct Obj1 {
    void f7F70();
    void f67F0();
};
struct Obj2 {
    char pad[0x1234];
    Elem* Data;
    int Num;
    void f2C90(int, int, int);
    void f4B60();
};
extern int GFlag;
extern Obj1 GObj1;
extern Obj2* GObj2;
extern unsigned short GWord;

struct S {
    void Do(int) {
        try {
            if (!GFlag) {
                GObj1.f7F70();
                Obj2* o = GObj2;
                for (int i = 0; i < o->Num; i++) {
                    Elem& E = o->Data[i];
                    o->f2C90(E.a, E.b, GWord);
                }
                o->f4B60();
                GObj1.f67F0();
            }
        } catch(TCHAR* Err) {
            throw Err;
        } catch(...) {
            appUnwindf(L"%s", L"S::Do");
            throw;
        }
    }
};
void call_it(S* s) { s->Do(0); }
} // namespace w79_105C6E90
