/* 3 functions from 0x104E7180 to 0x104E7EF0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x104E7C60) ---
namespace w63_104E7C60 {
typedef wchar_t TCHAR;
typedef int UBOOL;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct S14 {
    char pad[0x14];
    int* p;
    UBOOL f_R14(int, int, int, int, int);
};
UBOOL S14::f_R14(int, int, int, int, int) {
    GUARD
    if (p[0x38/4]) {
        GLog->Logf((EName)0x304, L"a");
        return 0;
    }
    GLog->Logf((EName)0x304, L"b");
    return 1;
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
