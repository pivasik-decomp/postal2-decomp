/* 7 functions from 0x104BAA20 to 0x104BB940, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104BB890) ---
namespace rp_w19_104BB890 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct S {
    void sub1();
    void sub2();
    void fn_104BB890() {
        try {
            sub1();
            sub2();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104BB890");
            throw;
        }
    }
};
void (S::*pf_104BB890)() = &S::fn_104BB890;
}

// --- repacked from Worker 4 tcc Wave 57 (0x104BAA20) ---
namespace w57_104BAA20 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
};
struct S {
    unsigned char pad0[0x268];
    unsigned char flag;
    float scale;
    unsigned char pad1[0x338 - 0x270];
    FVector Origin;
    FVector f(int x, int y);
};
FVector S::f(int x, int y) {
    try {
        FVector Res;
        if (flag == 1) {
            Res.X = Origin.X + x * scale;
            if (x & 1)
                Res.X += scale * 1.2345;
            Res.Y = Origin.Y + (y * 2.3456f) * scale;
            Res.Z = Origin.Z;
        } else {
            Res.X = Origin.X + x * scale;
            Res.Y = Origin.Y + y * scale;
            Res.Z = Origin.Z;
        }
        return Res;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
