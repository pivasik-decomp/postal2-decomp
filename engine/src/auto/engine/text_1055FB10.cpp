/* 6 functions from 0x1055FB10 to 0x10560A80, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 64 (0x10560080) ---
namespace w64_10560080 {
typedef wchar_t TCHAR;
typedef unsigned int DWORD;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct __declspec(dllimport) FName {
    int idx;
    const TCHAR* operator*() const;
};
struct SubA39 {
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
    virtual void v40();
    virtual void call_a4(int a, FName b, float f1, float f2, int c);
};
struct SubB39 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void call_8c(void* self);
};
struct __declspec(dllimport) UObject {
    const TCHAR* GetName() const;
    char pad[0x28];
    DWORD flags;
    char pad2[0x6c - 0x2c];
    SubA39* sa;
    char pad3[0x14c - 0x70];
    SubB39* sb;
    void f_R39(int a, FName b, float f1, float f2, int c);
};
void UObject::f_R39(int a, FName b, float f1, float f2, int c) {
    GUARD
    if (!sb) {
        if (!(flags & 2)) GLog->Logf(L"x", *b, GetName());
        return;
    }
    sb->call_8c(this);
    sa->call_a4(a, b, f1, f2, c);
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
