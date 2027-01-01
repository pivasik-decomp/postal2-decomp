/* 2 functions from 0x10430C80 to 0x10430D74, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 25 (0x10430C80) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S_10426100 { unsigned char d[0x0c]; S_10426100& operator=(const S_10426100&); };
struct S_10426A20 { unsigned char d[0x0c]; S_10426A20& operator=(const S_10426A20&); };
struct S_10421DA0 { unsigned char d[0x0c]; S_10421DA0& operator=(const S_10421DA0&); };
struct Obj_10430C80 {
    int f00;
    S_10426100 f04;
    S_10426A20 f10;
    S_10421DA0 f1c;
    Obj_10430C80& operator=(const Obj_10430C80& o);
};
Obj_10430C80& Obj_10430C80::operator=(const Obj_10430C80& o) {
    try {
        f00 = o.f00;
        f04 = o.f04;
        f10 = o.f10;
        f1c = o.f1c;
        return *this;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}
