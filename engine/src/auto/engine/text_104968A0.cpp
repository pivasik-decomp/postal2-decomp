/* 6 functions from 0x104968A0 to 0x10497810, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x10496E00) ---
namespace rp_w19_10496E00 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
void __fastcall sub_10496E00(int a, int b);
void __fastcall fn_10496E00(int a, int b) {
    try {
        sub_10496E00(a, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_10496E00");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 55 (0x10496BA0) ---
namespace w55_10496BA0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern __declspec(dllimport) int GIsEditor;
struct Item {
    void h();
};
struct V {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void vf7c(int);
};
struct Sub {
    unsigned char pad0[0x2c];
    Item** Data;
    int Num;
    unsigned char pad1[0x40 - 0x34];
    V* p40;
};
struct S {
    unsigned char pad[0x84];
    Sub* p84;
    void h0();
    void f();
};
void S::f() {
    try {
        h0();
        if (GIsEditor) {
            p84->p40->vf7c(0);
            for (int i = 0; i < p84->Num; i++) {
                Item* It = p84->Data[i];
                if (It) It->h();
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 87 (0x10496A40) ---
namespace w87_10496A40 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
extern "C" __declspec(dllimport) int GIsEditor;
struct FName {
    int Index;
    __declspec(dllimport) const TCHAR* operator*() const;
};
extern FName NAME_Evt;
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const TCHAR*, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
struct UFunction;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void ProcessEvent(UFunction*, void*, void*);
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR*) const;
    __declspec(dllimport) UFunction* FindFunction(FName, int);
    __declspec(dllimport) virtual void PostEditChange();
};
struct Arr {
    void** Data;
    int Num;
    void __thiscall Remove(int, int);
};
struct Obj : public UObject {
    char pad[0x114 - sizeof(UObject)];
    Arr List;
    char pad2[0x1dc - 0x11c];
    unsigned int Flags;
    void __thiscall Finish();
    virtual void PostEditChange();
};
void Obj::PostEditChange() {
    try {
        UObject::PostEditChange();
        for (int i = 0; i < List.Num; i++) {
            if (!List.Data[i]) {
                List.Remove(i, 1);
                i--;
            }
        }
        if (GIsEditor)
            Flags |= 8;
        UFunction* Fn = FindFunction(NAME_Evt, 0);
        if (Fn)
            ProcessEvent(Fn, 0, 0);
        else
            GLog->Logf(L"Missing %s on %s", *NAME_Evt, GetFullName(0));
        Finish();
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Obj::PostEditChange");
        throw;
    }
}
} // namespace w87_10496A40
