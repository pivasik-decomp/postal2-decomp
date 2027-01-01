/* 5 functions from 0x105C95B0 to 0x105C9D88, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x105C96B0) ---
namespace w54_105C96B0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FArray {
public:
    unsigned char pad[0xc];
    FArray();
    ~FArray();
};
struct Arr {
    FArray A;
    Arr() {}
    ~Arr() {}
};
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    UObject();
    virtual ~UObject();
};
struct S : public UObject {
    Arr X;
    S();
    virtual ~S();
};
S::S() {
    try {
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
