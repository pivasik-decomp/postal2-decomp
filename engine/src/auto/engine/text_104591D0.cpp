/* 2 functions from 0x104591D0 to 0x10459272, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104591D0) ---
namespace w4_tcc10_0x104591D0 {
    struct Tag {};
    struct __declspec(dllimport) FStringNoInit { FStringNoInit(); ~FStringNoInit(); };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { char pad[0x27c - 4]; FStringNoInit m; Mid() {} };
    struct D : Mid { D() {} };
}
inline void* operator new(unsigned int, w4_tcc10_0x104591D0::Tag, void* p) { return p; }
namespace w4_tcc10_0x104591D0 {
    void ic(void* X) { new(Tag(), X) D(); }
}
