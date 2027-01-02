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

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 45 (0x104F2B00) ---
namespace w45_104F2B00 {
struct CB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(int, int, int);
};
struct Target { char pad[0x268]; int* arr; int num; };
struct S { char pad[0x28]; Target* t; char pad2[0x18]; int a; int b; void __thiscall h(int); Target* f(CB* cb, int, Target* nt); };
Target* S::f(CB* cb, int, Target* nt) { try { t = nt; if (nt && nt->num) h(nt->arr[0]); else { a = 0; b = 0; } cb->v51(0x37, 1, 0x400); return t; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w45_104F2B00"); throw; } }
}
// --- repacked from Worker 4 tcc Wave 67 (0x104F2BF0) ---
namespace w67_104F2BF0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FName {
    int Index;
    __declspec(dllimport) const TCHAR* operator*() const;
};
struct FString {
    int a, b, c;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) int operator==(const TCHAR* Other) const;
};
struct Item {
    char pad[0x48];
    FName Name;
};
extern "C" Item* __cdecl CastItem(void* p);
struct Level {
    char pad[0x2c];
    void** Actors;
    int Num;
};
struct Obj {
    char pad[0x28];
    Item* Cur;
    int __thiscall Sub(void* a, Level* b, Item* c);
    int __thiscall Func(void* a, Level* b, FString s);
};
int Obj::Func(void* a, Level* b, FString s) {
    try {
        Cur = 0;
        for (int i = 0; i < b->Num; i++) {
            Item* it = CastItem(b->Actors[i]);
            if (it && s == *it->Name) {
                Cur = it;
                return Sub(a, b, it);
            }
        }
        return 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w67_104F2BF0

// --- repacked from Worker 4 tcc Wave 105 (0x104F2820) ---
namespace w105_104F2820 {
typedef wchar_t TCHAR; typedef char ANSICHAR; typedef int INT;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const ANSICHAR* Expr, const ANSICHAR* File, INT Line);
#define check(expr) { if(!(expr)) appFailAssert(#expr, "f", __LINE__); }
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct UClass { int x; };
struct __declspec(dllimport) UObject {
    static UObject* __cdecl StaticFindObject(UClass* Class, UObject* InOuter, const TCHAR* Name, INT ExactClass = 0);
};
extern UClass GCls;
extern UObject* __cdecl CastObj(UObject* Src);

struct S {
    INT vtbl;
    UObject* f04;
    UObject* f08;
    UObject* f0c;
    UObject* f10;
    UObject* f14;
    UObject* f18;
    UObject* f1c;
    UObject* f20;
    UObject* f24;
    void __thiscall func_104F2820();
};

void __thiscall S::func_104F2820() {
    GUARD
#line 0x23
    f04 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"a", 0)); check(f04);
    f08 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"b", 0)); check(f08);
    f0c = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"c", 0)); check(f0c);
    f10 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"d", 0)); check(f10);
    f14 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"e", 0)); check(f14);
    f18 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"f", 0)); check(f18);
    f1c = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"g", 0)); check(f1c);
    f20 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"h", 0)); check(f20);
    f24 = CastObj(UObject::StaticFindObject(&GCls, (UObject*)-1, L"i", 0)); check(f24);
    UNGUARD
}
} // namespace w105_104F2820
