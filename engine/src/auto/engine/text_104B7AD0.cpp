/* 10 functions from 0x104B7AD0 to 0x104B8A06, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x104B8450) ---
namespace w23_104B8450 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G1 {
    void base1();
    void wrap1();
};
void G1::wrap1() {
    try {
        base1();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_104B8450");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104B8780) ---
namespace w43_104B8780 {
class FName { public: int i; __declspec(dllimport) int operator==(const FName&) const; };
struct S { char pad[0x48]; FName n; int f(FName other); };
int S::f(FName other) { try { if (n == other) return 1; return 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104B8780"); throw; } }
}
