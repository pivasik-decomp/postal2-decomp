/* 3 functions from 0x1045C480 to 0x1045C5B2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x1045C480) ---
namespace w4_tcc10_0x1045C480 {
    struct Tag {};
    struct __declspec(dllimport) FVector { FVector();  };
    struct Base { Base(); virtual ~Base(); };
    struct D : Base { char pad[0x38c - 4]; FVector m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc10_0x1045C480::Tag, void* p) { return p; }
namespace w4_tcc10_0x1045C480 {
    void ic(void* X) { new(Tag(), X) D(); }
}
