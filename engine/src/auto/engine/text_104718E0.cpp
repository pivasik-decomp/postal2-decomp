/* 4 functions from 0x104718E0 to 0x10472136, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 13 (0x104718E0) ---
namespace w4_tcc13_0x104718E0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct D {
        int m(int a, int b) {
            try {
                return 1;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc13_0x104718E0"); throw; }
        }
    };
    int (D::*p)(int, int) = &D::m;
}

// --- repacked from Worker 4 tcc Wave 19 (0x10471BC0) ---
namespace rp_w19_10471BC0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
extern "C" __declspec(dllimport) wchar_t* appStrncpy(wchar_t* Dest, const wchar_t* Src, int MaxLen);
extern unsigned char* GPtr_10471BC0;
struct S {
    void fn_10471BC0(const wchar_t* Src) {
        try {
            appStrncpy((wchar_t*)(GPtr_10471BC0 + 0xe01c), Src, 0x100);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_10471BC0");
            throw;
        }
    }
};
void (S::*pf_10471BC0)(const wchar_t*) = &S::fn_10471BC0;
}


// --- repacked from Worker 4 tcc Wave 98 (0x10471980) ---
namespace w98_10471980 {
typedef int INT;
typedef wchar_t TCHAR;
typedef unsigned int DWORD;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct Sub0c {
    char pad[0xc];
    INT f0c;
};
struct Engine {
    char pad[0xe014];
    Sub0c* pE014;
};
extern Engine* D_10775AE0;
struct UClass;
extern char D_10775AE8[];

struct Level {
    char pad[0x10120];
    INT f10120;
    INT f10124;
    INT f10128;
};
struct Sub70 {
    char pad[0x70];
    INT f70;
};
struct __declspec(dllimport) UObject {
    virtual ~UObject();
    INT IsA(UClass* Class) const;
};
struct Actor : UObject {
    char pad28[0x28 - 4];
    DWORD Flags;
    char pad84[0x84 - 0x2c];
    Level* Lvl;
    virtual void v0(); // slot 0x00..0x130: 0x134 / 4 = 77
    virtual Sub70* GetSub70();
};
// Ensure GetSub70 is at vtable +0x134 (index 77)
struct VActor : UObject {
    char pad28[0x28 - 4];
    DWORD Flags;
    char pad84[0x84 - 0x2c];
    Level* Lvl;
 virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c();
    virtual Sub70* GetSub70();
};

extern void __stdcall func_1046E050(VActor* a, INT b);
extern INT __stdcall func_10337710(Sub70* s);
extern void __stdcall func_10472270(VActor* a);
extern char* __stdcall func_10338D70(Sub70* s);
extern char* __cdecl func_1046D880(VActor* a);
extern void __stdcall func_10338D30(Sub70* s, char* p);
extern void __stdcall func_1033C570(INT a, Sub70* s);
extern void __stdcall func_1033C680(Sub70* s);
extern void __stdcall func_1033C6A0(Sub70* s);
extern INT __stdcall func_10338B70(Sub70* s);
extern void __stdcall func_1033CB40(Sub70* s);
extern void __stdcall func_10337060(INT a, INT b, INT c);
extern void __stdcall func_1038A680(Sub0c* a, char* b);

void __stdcall func_10471980(VActor* a, INT b) {
    GUARD
    if (a->IsA((UClass*)D_10775AE8) || (a->Flags & 0x10)) {
        return;
    }
    Sub70* s = a->GetSub70();
    if (!s) {
        if (b) {
            func_1046E050(a, 0);
        }
        return;
    }
    if (!func_10337710(s) && !b) {
        func_10472270(a);
        return;
    }
    Level* lvl = a->Lvl;
    char* p = func_10338D70(s);
    if (*p == 0) {
        if (!b) return;
        {
            char* name = func_1046D880(a);
            func_10338D30(s, name);
            if (*name) {
                func_1033C570(lvl->f10124, s);
                if (a->Flags & 1) {
                    func_1033C680(s);
                    func_1033C6A0(s);
                }
            }
        }
    } else {
        if (b) return;
        if (func_10338B70(s)) {
            func_1033CB40(s);
            func_10337060(lvl->f10128, lvl->f10124, lvl->f10120);
        }
        func_10338D30(s, (char*)D_10775AE0->pE014->f0c);
        s->f70 = 0;
        func_1038A680(D_10775AE0->pE014, p);
    }
    UNGUARD
}
}
