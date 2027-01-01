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

// --- repacked from Worker 4 tcc Wave 61 (0x10505A90) ---
namespace w61_10505A90 {
typedef unsigned char BYTE;
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) int GIsEditor;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct Node {
    char pad0[0x2c];
    int p2c;
    void* p30;
    char pad1[0x10];
    BYTE b44;
};
struct Level {
    char pad[0x2c];
    void** Data;
    int Num;
};
struct Base {
    char pad[0x36c];
    int flags;
};
struct Obj {
    char pad0[0x80];
    Base* base;
    Level* level;
    char pad1[0x1e0];
    Node** Nodes;
    int NumNodes;
    void __thiscall sub1();
    void __thiscall sub2();
};
Obj* __cdecl CastObj(void*);
void __fastcall func_10505A90(Obj* self, int) {
    try {
        self->sub1();
        if (GIsEditor) {
            self->base->flags &= ~0x100;
            for (int i = 0; i < self->NumNodes; i++) {
                if (self->Nodes[i])
                    self->Nodes[i]->p2c = 0;
            }
            for (int i = 0; i < self->level->Num; i++) {
                Obj* o = CastObj(self->level->Data[i]);
                if (o) {
                    for (int j = 0; j < o->NumNodes; j++) {
                        if (o->Nodes[j] && o->Nodes[j]->p30 == self) {
                            o->Nodes[j]->b44 = 1;
                            o->Nodes[j]->p30 = 0;
                        }
                    }
                    o->sub2();
                }
            }
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 86 (0x10505390) ---
namespace w86_10505390 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
struct FString {
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
    __declspec(dllimport) static FString __cdecl Printf(const TCHAR*, ...);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct UObject {
    virtual void Dummy();
    __declspec(dllimport) const TCHAR* GetName() const;
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void MapCheck_Add(int, void*, const TCHAR*);
};
extern "C" __declspec(dllimport) FFeedbackContext* GWarn;
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) float Size() const;
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct NavNode { char pad[0x294]; int Visited; int Pad; NavNode* Next; };
struct Level { char pad[0x414]; NavNode* NavList; };
struct ReachSpec { char pad[0x30]; void* End; };
struct Nav : public UObject {
    char pad[0x80 - sizeof(UObject)];
    Level* XLevel;
    char pad2[0xe0 - 0x84];
    FVector Location;
    char pad3[0x268 - 0xec];
    ReachSpec** PathList;
    int PathNum;
    int __thiscall AddPath(Nav*, float);
    void __thiscall TestPath(Nav* Other);
};
void Nav::TestPath(Nav* Other) {
    try {
        for (int i = 0; i < PathNum; i++)
            if (PathList[i]->End == Other)
                return;
        float Dist = (Location - Other->Location).Size();
        for (NavNode* N = XLevel->NavList; N; N = N->Next)
            N->Visited = 0;
        if (AddPath(Other, Dist * 0.5f * 1.1f))
            return;
        GWarn->MapCheck_Add(0, Other, *FString::Printf(L"Msg %s", GetName()));
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Nav::TestPath");
        throw;
    }
}
} // namespace w86_10505390
