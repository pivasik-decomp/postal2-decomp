/* 5 functions from 0x104CD5F0 to 0x104CDD5C, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 12 (0x104CDCD0) ---
namespace repack_104CDCD0 {
class FString {
public:
    __declspec(dllimport) int operator==(const wchar_t* S) const;
    __declspec(dllimport) FString& operator=(const wchar_t* S);
    char pad[0xc];
};
extern "C" unsigned int __cdecl func_10469630(const wchar_t* S);
struct TPair {
    int HashNext;
    FString Key;
    FString Value;
};
struct TMapBase {
    TPair* Data;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    FString* Add(const wchar_t* Key, const wchar_t* Value);
    FString* func_104CDCD0(const wchar_t* Key, const wchar_t* Value) {
        for (int i = Hash[func_10469630(Key) & (HashCount - 1)]; i != -1; i = Data[i].HashNext) {
            if (Data[i].Key == Key) {
                Data[i].Value = Value;
                return &Data[i].Value;
            }
        }
        return Add(Key, Value);
    }
};
FString* call_it(TMapBase* m, const wchar_t* k, const wchar_t* v) { return m->func_104CDCD0(k, v); }
}

// --- repacked from Worker 4 tcc Wave 26 (0x104CD5F0) ---
namespace w26_104CD5F0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void fn() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 55 (0x104CD690) ---
namespace w55_104CD690 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern int GLock;
struct Ed {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual void vf74();
};
struct Inner {
    unsigned char pad[0x2c];
    Ed** Eds;
};
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void vf90(Ed*, int, int, int);
    unsigned char pad0[0x30 - 4];
    Inner* p30;
    unsigned char pad1[0x178 - 0x34];
    int b178;
    void f();
};
void S::f() {
    try {
        if (!GLock) {
            GLock = 1;
            Ed* e = p30->Eds[0];
            vf90(e, 1, 0, 0);
            if (b178) {
                e->vf74();
                b178 = 0;
            }
            GLock = 0;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 73 (0x104CDB90) ---
namespace w73_104CDB90 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(void*& V);
};
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
    void __thiscall Serialize(FArchive& Ar);
};
struct Obj : public UObject {
    char pad[0x110];
    void* F110;
    void* F114;
    void* F118;
    void __thiscall Serialize(FArchive& Ar);
};
void Obj::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        Ar << F110 << F114 << F118;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        try {
            appUnwindf(L"%s", GetFullName(0));
        } catch (TCHAR* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Serialize");
            throw;
        }
    }
}
}
