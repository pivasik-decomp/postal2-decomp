/* 7 functions from 0x10479FE0 to 0x1047AFE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x10479FE0) ---
namespace rp_w19_10479FE0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct S {
    void sub1();
    void sub2();
    void fn_10479FE0() {
        try {
            sub1();
            sub2();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_10479FE0");
            throw;
        }
    }
};
void (S::*pf_10479FE0)() = &S::fn_10479FE0;
}
// --- repacked from Worker 4 tcc Wave 66 (0x1047A540) ---
namespace w66_1047A540 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FName {
    int Index;
    __declspec(dllimport) FName(EName);
};
struct UClass;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
    __declspec(dllimport) UObject* GetOuter() const;
};
extern "C" UClass GCls1;
extern "C" UClass GCls2;
extern "C" void* __cdecl helper_10479830(UClass* cls, UObject* outer, FName name, int zero);
struct Obj : public UObject {
    char pad[0x210 - 1];
    void* Sub;
    void __thiscall Func();
};
void Obj::Func() {
    try {
        if (!Sub && !IsA(&GCls1)) {
            Sub = helper_10479830(&GCls2, GetOuter(), NAME_None, 0);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w66_1047A540
