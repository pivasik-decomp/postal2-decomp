/* 7 functions from 0x104E6490 to 0x104E7180, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x104E70C0) ---
namespace w54_104E70C0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t*, ...);
};
class __declspec(dllimport) FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
void __stdcall f(int a, int b, int c, int d) {
    try {
        GError->Logf(L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 87 (0x104E6AC0) ---
namespace w87_104E6AC0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" __declspec(dllimport) const TCHAR* __cdecl appTimestamp();
struct FString {
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
    void* Data; int ArrayNum; int ArrayMax;
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int, const TCHAR*, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
struct UObject {
    virtual void Dummy();
    __declspec(dllimport) const TCHAR* GetName() const;
};
struct Base : public UObject { char pad[0x28 - sizeof(UObject)]; };
struct OwnerInfo { char pad[0x38]; int Num; };
struct Evt {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual FString GetDesc();
};
struct SubIface {
    char pad[0x14];
    OwnerInfo* Info;
    void __thiscall OnEvent(Evt* E);
};
struct Obj : public Base, public SubIface {};
void SubIface::OnEvent(Evt* E) {
    try {
        if (!Info)
            appFailAssert("Info", "f", 0x2dd);
        if (Info->Num != 0)
            appFailAssert("Num==0", "f", 0x2de);
        GLog->Logf(0x313, L"%s %s %s", ((Obj*)((char*)this - 0x28))->GetName(), appTimestamp(), *E->GetDesc());
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"OnEvent");
        throw;
    }
}
} // namespace w87_104E6AC0

// --- repacked from Worker 4 tcc Wave 97 (0x104E6E20) ---
namespace w97_104E6E20 {
typedef wchar_t TCHAR;
typedef int INT;
typedef unsigned int DWORD;
enum EName { NAME_None = 0 };

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, INT Line);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;

struct __declspec(dllimport) FString {
    void* Data; INT Num; INT Max;
    INT operator!=(const TCHAR* S) const;
};

struct __declspec(dllimport) UObject {
    const TCHAR* GetName() const;
};

struct LevelInfo {
    char pad[0x420];
    FString Title;
};

struct Main : UObject {
    char pad[0x27];
    LevelInfo* __thiscall func_10458000();
};

struct S14 {
    char pad[0x14];
    INT* p14;
    INT __thiscall func_104E6E20();
};

INT __thiscall S14::func_104E6E20() {
    GUARD
    if (!p14) appFailAssert("a", "b", 0x2c1);
    if (p14[0x38 / 4]) {
        GLog->Logf((EName)0x304, L"c");
        return 0;
    }
    Main* M = (Main*)((char*)this - 0x28);
    if (M->func_10458000()->Title != L"") {
        GLog->Logf((EName)0x304, L"d", M->GetName());
        return 2;
    }
    GLog->Logf((EName)0x304, L"e", M->GetName());
    return 1;
    UNGUARD
}

#undef GUARD
#undef UNGUARD
}


// --- repacked from Worker 4 tcc Wave 99 (0x104E6C20) ---
namespace w99_104E6C20 {
typedef int INT;
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, INT Line);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
#define check_at(expr, line) { if (!(expr)) appFailAssert("e", "f", line); }

struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;

struct __declspec(dllimport) UObject {
    char pad[0x24];
    virtual ~UObject();
    const TCHAR* GetFullName(TCHAR* Str) const;
};

struct Sub38 { char pad[0x38]; INT f38; };
struct Sub64 { char pad[0x64]; Sub38* p64; };
struct Param {
    char pad28[0x28];
    Sub64* p28;
    char pad34[0x34 - 0x2c];
    INT f34;
    char pad44[0x44 - 0x38];
    INT f44;
};

struct I28 {
    virtual INT __thiscall func_104E6C20(Param* P) = 0;
};
struct Target : public UObject {
    INT __thiscall func_104E6C20(Param* P);
};
struct Holder : public Target {};
INT __thiscall Target::func_104E6C20(Param* P) {
    GUARD
    check_at(P != 0, 0x2eb);
    check_at(P->p28 != 0, 0x2ec);
    check_at(P->p28->p64 != 0, 0x2ed);
    if (P->p28->p64->f38) {
        if (P->f44 == 2) return 1;
        GLog->Logf((EName)0x304, L"a", P->f44);
        return 0;
    }
    if (!P->f34 && P->f44 == 1) {
        GLog->Logf((EName)0x304, L"b", P->f34, ((UObject*)((char*)this - 0x28))->GetFullName(0));
        return 1;
    }
    if (P->f44 == 3) {
        GLog->Logf((EName)0x304, L"c", P->f34, ((UObject*)((char*)this - 0x28))->GetFullName(0));
        return 1;
    } else {
        GLog->Logf((EName)0x304, L"d", P->f44, P->f34, ((UObject*)((char*)this - 0x28))->GetFullName(0));
    }
    return 0;
    UNGUARD
}
}
