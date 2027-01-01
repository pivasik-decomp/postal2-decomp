/* 4 functions from 0x104B73E0 to 0x104B7726, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 74 (0x104B73E0) ---
namespace w74_104B73E0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(void*& V);
};
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
};
struct Obj : public UObject {
    char pad[0x28];
    void* F2C;
    void* F30;
    void* F34;
    void* F38;
    void* F3C;
    void __thiscall Serialize(FArchive& Ar);
};
void Obj::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        Ar << F2C << F30 << F34 << F38 << F3C;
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
