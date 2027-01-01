/* 3 functions from 0x103FBB90 to 0x103FBCC0, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 16 (0x103FBB90) ---
struct __declspec(dllimport) FStringNoInit {
    unsigned int d[3];
    FStringNoInit(); FStringNoInit(const FStringNoInit& o);
    ~FStringNoInit();
};
struct W16_103FBB90_O {
    int a;
    FStringNoInit s;
    int b, c, d, e;
    __declspec(dllexport) W16_103FBB90_O(const W16_103FBB90_O& o)
        : a(o.a), s(o.s), b(o.b), c(o.c), d(o.d), e(o.e) {}
};

// --- repacked from Worker 4 Wave 45 (0x103FBC30) ---
struct W45_C_103FBC30 {
    char pad[0x4];
    FStringNoInit m;
    W45_C_103FBC30();
    ~W45_C_103FBC30();
};
W45_C_103FBC30::W45_C_103FBC30() {}
