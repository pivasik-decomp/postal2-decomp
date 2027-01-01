/* 2 functions from 0x105D8A10 to 0x105D9230, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x105D9150) ---
namespace w55_105D9150 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual void PostLoad();
    UObject* GetOuter() const;
};
struct Item {
    unsigned char pad[0x2c];
    void h(UObject*);
};
struct S : public UObject {
    unsigned char pad0[0x114 - 0x28];
    Item* Data;
    int Num;
    virtual void PostLoad();
};
void S::PostLoad() {
    try {
        UObject::PostLoad();
        for (int i = 0; i < Num; i++) {
            Item& It = Data[i];
            It.h(GetOuter());
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
