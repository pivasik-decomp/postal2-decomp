/* 3 functions from 0x104EEAE0 to 0x104EEF2C, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 76 (0x104EEDC0) ---
namespace w76_104EEDC0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    __declspec(dllimport) int IsPersistent();
};
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
    void __thiscall Serialize(FArchive& Ar);
};
struct Obj : public UObject {
    void __thiscall Serialize(FArchive& Ar);
};
void Obj::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        Ar.IsPersistent();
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
