/* 6 functions from 0x10530D70 to 0x10531D56, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x10531C60) ---
namespace w54_10531C60 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class FArchive { public: int x; };
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual void Serialize(FArchive&);
};
FArchive& h1(FArchive&, void*);
FArchive& h2(FArchive&, void*);
struct S : public UObject {
    unsigned char f28[0x44 - 0x28];
    unsigned char f44[4];
    virtual void Serialize(FArchive& Ar);
};
void S::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        h2(h1(Ar, f28), f44);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
