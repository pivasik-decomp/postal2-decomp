/* 2 functions from 0x1045B0D0 to 0x1045B172, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x1045B0D0) ---
namespace w4_tcc10_0x1045B0D0 {
    struct Tag {};
    struct __declspec(dllimport) FName { FName();  };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { Mid() {} };
    struct D : Mid { char pad[0x270 - 4]; FName m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc10_0x1045B0D0::Tag, void* p) { return p; }
namespace w4_tcc10_0x1045B0D0 {
    void ic(void* X) { new(Tag(), X) D(); }
}
