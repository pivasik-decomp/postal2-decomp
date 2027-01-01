/* 2 functions from 0x1043E650 to 0x1043E726, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 25 (0x1043E650) ---
class __declspec(dllimport) FArchive_1043E650 {};
class __declspec(dllimport) FCompactIndex_1043E650 {};
__declspec(dllimport) FArchive_1043E650& __cdecl operator<<(FArchive_1043E650&, FCompactIndex_1043E650&);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct Pair_1043E650 { int a; int b; };
FArchive_1043E650& __cdecl SerPair_1043E650(FArchive_1043E650& Ar, Pair_1043E650& P) {
    try {
        return Ar << *(FCompactIndex_1043E650*)&P.a << *(FCompactIndex_1043E650*)&P.b;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}
