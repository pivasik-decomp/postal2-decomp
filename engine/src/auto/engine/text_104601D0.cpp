/* 2 functions from 0x104601D0 to 0x104602E5, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 73 (0x104601D0) ---
namespace w73_104601D0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) const TCHAR* __cdecl Localize(const TCHAR* Section, const TCHAR* Key, const TCHAR* Package, const TCHAR* LangExt = 0, int Optional = 0);
struct FStringNoInit {
    __declspec(dllimport) FStringNoInit& operator=(const TCHAR* Other);
};
struct UObject {
    __declspec(dllimport) virtual void PostLoad();
    __declspec(dllimport) UObject* GetOuter() const;
    __declspec(dllimport) const TCHAR* GetName() const;
};
struct MyObj : public UObject {
    char pad[0x24];
    FStringNoInit Name28;
    void __thiscall PostLoadImpl();
};
void MyObj::PostLoadImpl() {
    try {
        UObject::PostLoad();
        const TCHAR* S = Localize(L"A", L"B", GetOuter()->GetName(), 0, 1);
        if (*S) Name28 = S;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"PostLoadImpl");
        throw;
    }
}
}
