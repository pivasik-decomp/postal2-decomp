/* 30 functions from 0x103DB020 to 0x103DC020, found by Ghidra. */
#include "common.h"

struct __declspec(dllimport) FArray { void* Data; int ArrayNum; int ArrayMax; FArray(int InNum, int ElementSize); ~FArray(); };

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

// --- repacked from Worker 4 Wave 43 (0x103DB020) ---
struct W43_T_103DB020 : public FArray {
    W43_T_103DB020(const W43_T_103DB020& Other);
};
W43_T_103DB020::W43_T_103DB020(const W43_T_103DB020& Other) : FArray(Other.ArrayNum, 1) {
    memcpy(Data, Other.Data, ArrayNum);
}

// --- repacked from Worker 4 Wave 45 (0x103DB0B0) ---
struct W45_T_103DB0B0 : public FArray {
    W45_T_103DB0B0(int n);
};
W45_T_103DB0B0::W45_T_103DB0B0(int n) : FArray(n, 1) {}

// --- repacked from Worker 4 Wave 45 (0x103DB280) ---
struct W45_T_103DB280 : public FArray {
    W45_T_103DB280(int n);
};
W45_T_103DB280::W45_T_103DB280(int n) : FArray(n, 2) {}
