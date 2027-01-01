/* 4 functions from 0x104DC3D0 to 0x104DC5AF, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 6 (0x104DC490) ---
namespace rp_w6_104DC490 {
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
extern "C" void trig_rp_w6_104DC490(rp_w6_104DC490::TArr* a) { a->~TArr(); }

// --- repacked from Worker 4 tcc Wave 31 (0x104DC500) ---
namespace w31_104DC500 {
#pragma pack(push, 4)
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FString {
    __declspec(dllimport) ~FString();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrRem : public FArray {
    void Remove(int Index, int Count);
    ~TArrRem() { Remove(0, ArrayNum); }
};
struct S4DC_d {
    int p;
    FString s;
    TArrRem arr;
    ~S4DC_d();
};
S4DC_d::~S4DC_d() {}
#pragma pack(pop)
}
