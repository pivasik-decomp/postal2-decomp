/* 8 functions from 0x104BF880 to 0x104C06A0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 61 (0x104BFD40) ---
namespace w61_104BFD40 {
typedef wchar_t TCHAR;
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Type, const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct Vec { float x, y, z; };
int __cdecl eq(const Vec*, const Vec*);
struct Obj {
    char pad[0x30];
    Vec v[17];
    int pad1;
    int Num;
};
int __fastcall func_104BFD40(Obj* self, int) {
    try {
        int out = 0;
        int prev = self->Num - 1;
        for (int i = 0; i < self->Num; i++) {
            if (!eq(&self->v[i], &self->v[prev])) {
                if (out != i)
                    self->v[out] = self->v[i];
                prev = out++;
            } else {
                GLog->Logf(0x2ff, L"dup");
            }
        }
        return self->Num = (out >= 3) ? out : 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}
