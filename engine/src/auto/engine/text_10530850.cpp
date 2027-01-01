/* 4 functions from 0x10530850 to 0x10530D32, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
class FArchive;
class __declspec(dllimport) UObject { public: virtual void Serialize(FArchive&); };

// --- repacked from Worker 4 tcc Wave 42 (0x10530AD0) ---
namespace w42_10530AD0 {
struct S : UObject {
    void f(FArchive& Ar) {
        try { UObject::Serialize(Ar); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s, FArchive& a) { s->f(a); }
}
