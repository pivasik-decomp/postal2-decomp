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
