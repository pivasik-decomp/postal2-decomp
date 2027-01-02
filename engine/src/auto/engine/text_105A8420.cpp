/* 7 functions from 0x105A8420 to 0x105A92B0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x105A8980) ---
namespace w54_105A8980 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
enum EName { NAME_None = 0 };
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(EName, const wchar_t*, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct S {
    void f(int a);
};
void S::f(int a) {
    try {
        GLog->Logf((EName)0x349, L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 73 (0x105A8870) ---
namespace w73_105A8870 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct Sub {
    void __thiscall Notify();
};
struct Obj {
    char pad[0x1a4];
    Sub* Ptr1A4;
    int Pad1A8;
    unsigned int Val1AC;
    void __thiscall Handler(const unsigned __int64* pVal);
};
void Obj::Handler(const unsigned __int64* pVal) {
    try {
        GLog->Logf((EName)0x349, L"A");
        if ((unsigned __int64)Val1AC == *pVal) {
            GLog->Logf((EName)0x349, L"B");
            if (Ptr1A4) Ptr1A4->Notify();
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Handler");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 92 (0x105A86B0) ---
namespace w92_105A86B0 {
typedef unsigned char BYTE;
enum EName { NAME_Dev = 0x349 };
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Type, const wchar_t* Fmt, ...);
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void EndSlowTask();
};
struct __declspec(dllimport) FString {
    const wchar_t* operator*() const;
};
struct FPlatform {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual bool __thiscall Check84(int A, int B, const char* S);
};
struct FArg { int Code; };
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) extern FFeedbackContext* GWarn;
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t* Str, char* ACh);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
FPlatform* __cdecl GetPlat();

struct UObj {
    char pad[0x2848];
    int State;
    char pad2[0x287c - 0x284c];
    FString Str;
    char pad3[0x28e0 - (0x287c + sizeof(FString))];
    int A;
    int B;
    void __thiscall sub_done();
    void __thiscall sub_next();
    void __thiscall sub_fail(int Code);
    __declspec(noinline) void __thiscall fn_105A86B0(FArg* Arg, BYTE bFail);
};
void __thiscall UObj::fn_105A86B0(FArg* Arg, BYTE bFail) {
    try {
        GLog->Logf(NAME_Dev, L"a");
        GWarn->EndSlowTask();
        if (bFail || Arg->Code != 1) {
            sub_fail(Arg->Code);
            return;
        }
        GLog->Logf(NAME_Dev, L"b");
        if (State != 4) {
            sub_done();
        } else {
            const char* s = appToAnsi(*Str, 0);
            if (GetPlat()->Check84(A, B, s)) {
                GLog->Logf(NAME_Dev, L"c");
            }
            sub_next();
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
} // namespace w92_105A86B0
