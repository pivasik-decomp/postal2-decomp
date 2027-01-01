/* 3 functions from 0x104F3380 to 0x104F3606, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 76 (0x104F3380) ---
namespace w76_104F3380 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    __declspec(dllimport) int IsPersistent();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(void*& V); // 0x18
};
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
    void __thiscall Serialize(FArchive& Ar);
};
struct Obj : public UObject {
    char pad[0x54];
    void* F54;
    void __thiscall Serialize(FArchive& Ar);
};
void Obj::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        if (!Ar.IsPersistent()) {
            Ar << F54;
        }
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
