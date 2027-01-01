/* 2 functions from 0x104575C0 to 0x104576B3, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104575C0) ---
namespace w59_104575C0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject { __declspec(dllimport) const wchar_t* GetFullName(wchar_t* Str) const; };
struct FOutputDeviceError { __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...); };
extern __declspec(dllimport) FOutputDeviceError* GError;
struct S {
    unsigned char pad[0x2c];
    UObject** Data;
    int Num;
    int f(UObject* o);
};
int S::f(UObject* o) {
    try {
        for (int i = 0; i < Num; i++)
            if (Data[i] == o)
                return i;
        GError->Logf(L"s", o->GetFullName(0));
        return -1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
