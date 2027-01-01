/* 4 functions from 0x104D98A0 to 0x104D9D28, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104D9BF0) ---
namespace w59_104D9BF0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject { __declspec(dllimport) const wchar_t* GetName() const; };
struct FOutputDevice { __declspec(dllimport) void __cdecl Logf(int Name, const wchar_t* Fmt, ...); };
extern __declspec(dllimport) FOutputDevice* GLog;
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void vf88();
    unsigned char pad[0xea0 - 4];
    UObject* p;
    void f(UObject* o);
};
void S::f(UObject* o) {
    try {
        p = o;
        vf88();
        GLog->Logf(0x2fa, L"s", p->GetName());
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 59 (0x104D9AE0) ---
namespace w59_104D9AE0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) int __cdecl appStrlen(const wchar_t* S);
struct FName {
    int idx;
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct Inner {
    unsigned char pad[0x34];
    FName* Names;
};
struct S {
    unsigned char pad[0xea4];
    Inner* inner;
    const wchar_t* f(unsigned int idx);
};
const wchar_t* S::f(unsigned int idx) {
    try {
        if (idx <= 0xfe && appStrlen(*inner->Names[idx]) > 3)
            return (const wchar_t*)((const char*)*inner->Names[idx] + 6);
        return L"";
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
