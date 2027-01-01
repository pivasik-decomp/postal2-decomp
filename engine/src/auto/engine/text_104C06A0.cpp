/* 5 functions from 0x104C06A0 to 0x104C1020, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 57 (0x104C0D80) ---
namespace w57_104C0D80 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
struct FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
struct Vec { float x, y, z; };
struct S {
    Vec v[16];
    unsigned char pad[0xf0 - 16 * 12];
    unsigned int flags;
    unsigned char pad2[0x100 - 0xf4];
    int Num;
    unsigned char pad3[0x148 - 0x104];
    void f(S* Out);
};
void S::f(S* Out) {
    try {
        int Half = Num / 2;
        if (Num <= 3 || Num > 16)
            GError->Logf(L"e", Num);
        *Out = *this;
        Out->Num = Num - Half + 1;
        Num = Half + 1;
        for (int i = 0; i < Out->Num - 1; i++)
            Out->v[i + 4] = v[Half + 4 + i];
        Out->v[Out->Num + 3] = v[4];
        flags |= 0x80000000;
        Out->flags |= 0x80000000;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
