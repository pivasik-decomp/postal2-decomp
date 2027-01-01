/* 6 functions from 0x10511500 to 0x10511F40, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 47 (0x10511930) ---
namespace w47_10511930 {
struct FVector { float x, y, z; };
struct Actor { char pad[0x3c]; unsigned char bCollide; char pad2[0xa3]; FVector loc; int __thiscall h(FVector, int); };
struct Level {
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
    virtual void v40(Actor*, FVector, int, int, int);
};
struct S { Level* lvl; Actor* actor; int f(FVector a, FVector b); };
int S::f(FVector a, FVector b) { try { FVector old = actor->loc; lvl->v40(actor, a, 0, 0, 0); actor->bCollide = 1; int r = actor->h(b, 0); lvl->v40(actor, old, 0, 1, 0); return r; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w47_10511930"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 59 (0x10511C80) ---
namespace w59_10511C80 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UClass { int x; };
struct UObject {
    unsigned char pad[0x28];
    unsigned int flags;
    __declspec(dllimport) int IsA(UClass* C) const;
};
extern UClass C1;
extern UClass C2;
struct S {
    int f(UObject* a, UObject* b);
};
int S::f(UObject* a, UObject* b) {
    try {
        if (b && b != a && !(b->flags & 0x10) && b->IsA(&C1) && !b->IsA(&C2))
            return 1;
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
