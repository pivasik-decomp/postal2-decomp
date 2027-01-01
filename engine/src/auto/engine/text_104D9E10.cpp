/* 9 functions from 0x104D9E10 to 0x104DAAE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x104DA490) ---
namespace w26_104DA490 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void fn() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104DA3D0) ---
namespace w43_104DA3D0 {
class FArchive { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(void*);
};
class UObject { public: __declspec(dllimport) virtual void Serialize(FArchive& Ar); };
struct S : UObject { char pad[0xea0]; int val; void f(FArchive& Ar); };
void S::f(FArchive& Ar) { try { UObject::Serialize(Ar); Ar.v6(&val); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104DA3D0"); throw; } }
}
