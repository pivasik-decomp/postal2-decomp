/* 2 functions from 0x1045A700 to 0x1045A792, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x1045A700) ---
namespace w4_tcc10_0x1045A700 {
    struct Tag {};
    struct __declspec(dllimport) FStringNoInit { FStringNoInit(); ~FStringNoInit(); };
    struct Base { Base(); virtual ~Base(); };
    struct D : Base { char pad[0x27c - 4]; FStringNoInit m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc10_0x1045A700::Tag, void* p) { return p; }
namespace w4_tcc10_0x1045A700 {
    void ic(void* X) { new(Tag(), X) D(); }
}
