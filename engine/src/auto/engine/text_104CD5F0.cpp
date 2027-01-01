/* 5 functions from 0x104CD5F0 to 0x104CDD5C, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 12 (0x104CDCD0) ---
namespace repack_104CDCD0 {
class FString {
public:
    __declspec(dllimport) int operator==(const wchar_t* S) const;
    __declspec(dllimport) FString& operator=(const wchar_t* S);
    char pad[0xc];
};
extern "C" unsigned int __cdecl func_10469630(const wchar_t* S);
struct TPair {
    int HashNext;
    FString Key;
    FString Value;
};
struct TMapBase {
    TPair* Data;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    FString* Add(const wchar_t* Key, const wchar_t* Value);
    FString* func_104CDCD0(const wchar_t* Key, const wchar_t* Value) {
        for (int i = Hash[func_10469630(Key) & (HashCount - 1)]; i != -1; i = Data[i].HashNext) {
            if (Data[i].Key == Key) {
                Data[i].Value = Value;
                return &Data[i].Value;
            }
        }
        return Add(Key, Value);
    }
};
FString* call_it(TMapBase* m, const wchar_t* k, const wchar_t* v) { return m->func_104CDCD0(k, v); }
}

// --- repacked from Worker 4 tcc Wave 26 (0x104CD5F0) ---
namespace w26_104CD5F0 {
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
