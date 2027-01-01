/* 10 functions from 0x104B3F50 to 0x104B4E96, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 14 (0x104B4010) ---
namespace w4_tcc14_0x104B4010 {
    struct __declspec(dllimport) UObject {
        virtual ~UObject();
        int ConditionalDestroy();
        static void operator delete(void* p, unsigned int sz);
    };
    struct Sub { ~Sub(); };
    struct D : UObject {
        char pad[0x28 - 4];
        Sub m;
        char tail[0xb];
        D() {}
        virtual ~D() { ConditionalDestroy(); }
    };
    D* make() { return new D(); }
}

// --- repacked from Worker 4 tcc Wave 27 (0x104B4380) ---
namespace w27_104B4380 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int __stdcall fn(int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
