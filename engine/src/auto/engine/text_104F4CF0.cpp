/* 11 functions from 0x104F4CF0 to 0x104F54A2, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 6 (0x104F5330) ---
namespace rp_w6_104F5330 {
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct TArr : public FArray {
    void Remove(int Index, int Count = 1);
    ~TArr() {
        Remove(0, ArrayNum);
    }
};
}
extern "C" void trig_rp_w6_104F5330(rp_w6_104F5330::TArr* a) { a->~TArr(); }
