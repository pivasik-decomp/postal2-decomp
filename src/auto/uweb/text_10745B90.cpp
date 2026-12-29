/* 1 function from 0x10745B90 to 0x10745C2B, found by Ghidra. */
#include "common.h"

extern "C" {
    extern void* D_10751F5C;
    extern int D_10751F60;
    extern int D_10751F64;
    extern int* D_10751F68;
    extern int D_10751F6C;
    void __cdecl func_107472DD(void (__cdecl*)(void));
    void __cdecl func_1074AFB0(void);
}

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray() {
        D_10751F5C = 0;
        D_10751F60 = 0;
        D_10751F64 = 0;
    }
    __declspec(dllimport) ~FArray();
};

struct FMapBase {
    FArray Pairs;
    void Rehash();
    FMapBase() {
        D_10751F68 = 0;
        D_10751F6C = 8;
        ((FMapBase*)&D_10751F5C)->Rehash();
    }
    ~FMapBase();
};

void* func_10745B90() {
    static FMapBase M;
    return &D_10751F5C;
}
