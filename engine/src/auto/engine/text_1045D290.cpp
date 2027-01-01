/* 5 functions from 0x1045D290 to 0x1045D542, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 11 (0x1045D3F0) ---
namespace w4_tcc11_0x1045D3F0 {
    struct Tag {};
    enum ENoInit { E_NoInit = 0 };
    struct __declspec(dllimport) FArray { FArray(ENoInit); ~FArray(); };
    struct TArr : FArray {
        TArr(ENoInit e) : FArray(e) {}
    };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { Mid() {} };
    struct D : Mid { char pad[0x38 - 4]; TArr m; D() : m(E_NoInit) {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045D3F0::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045D3F0 {
    void ic(void* X) { new(Tag(), X) D(); }
}
