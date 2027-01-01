/* 24 functions from 0x105C54D0 to 0x105C6470, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x105C5FF0) ---
namespace w33_105C5FF0 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
struct TArrRem : FArray {
    void Remove(int i, int n);
    ~TArrRem() { Remove(0, ArrayNum); }
};
struct Sub_5c5ff0 { ~Sub_5c5ff0(); };
struct S_105C5FF0 {
    virtual ~S_105C5FF0();
    char p4[0x40];
    TArrRem a44;
    char p50[0x14];
    Sub_5c5ff0 s64;
};
S_105C5FF0::~S_105C5FF0() {}
}
