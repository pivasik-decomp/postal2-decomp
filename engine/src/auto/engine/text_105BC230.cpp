/* 4 functions from 0x105BC230 to 0x105BD110, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 57 (0x105BC230) ---
namespace w57_105BC230 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) int __cdecl appFloor(float F);
extern __declspec(dllimport) int __cdecl appCeil(float F);
struct Item {
    unsigned char pad[0x40];
    int sz;
};
struct Map {
    unsigned char pad0[0x280];
    struct Ent { Item* it; unsigned char pad[116]; };
    Ent items[16];
    unsigned char pad1[0x11b4 - (0x280 + 16 * 120)];
    int w;
    unsigned char getAt(int x, int y, int z, Item* it);
};
struct S {
    unsigned char pad0[0x40];
    Map* map;
    unsigned char pad1[0x60 - 0x44];
    int bw, bh;
    int bx, by;
    int f(int idx, unsigned char target);
};
int S::f(int idx, unsigned char target) {
    try {
        Item* it = map->items[idx].it;
        float s = (float)it->sz / (float)map->w;
        int x0 = appFloor(bx * s);
        int x1 = appCeil((bw + bx) * s);
        int y0 = appFloor(by * s);
        int y1 = appCeil((bh + by) * s);
        for (int x = x0; x <= x1; x++) {
            for (int y = y0; y <= y1; y++) {
                if (map->getAt(x, y, -2, it) != target)
                    return 0;
            }
        }
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 60 (0x105BCFF0) ---
namespace w60_105BCFF0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FVector { float x, y, z; };
struct Inner {
    int call(void* a, FVector v1, FVector v2, FVector v3, int flag);
};
struct S {
    unsigned char pad[0x54];
    Inner* inner;
    int f(void* a, Inner* b, FVector v1, FVector v2, FVector v3, int e1, int e2);
};
int S::f(void* a, Inner* b, FVector v1, FVector v2, FVector v3, int e1, int e2) {
    try {
        if (inner != b) appFailAssert("e", "f", 0x361);
        return inner->call(a, v1, v2, v3, 0);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
