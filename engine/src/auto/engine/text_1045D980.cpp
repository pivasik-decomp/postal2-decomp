/* 2 functions from 0x1045D980 to 0x1045DA32, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 11 (0x1045D980) ---
namespace w4_tcc11_0x1045D980 {
    struct Tag {};
    struct __declspec(dllimport) FMatrix { FMatrix(); };
    struct Base { Base(); virtual ~Base(); };
    struct Mid1 : Base { Mid1() {} };
    struct Mid2 : Mid1 { Mid2() {} };
    struct D : Mid2 { char pad[0x44 - 4]; FMatrix m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045D980::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045D980 {
    void ic(void* X) { new(Tag(), X) D(); }
}
