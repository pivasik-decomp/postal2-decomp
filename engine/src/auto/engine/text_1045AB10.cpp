/* 6 functions from 0x1045AB10 to 0x1045AD72, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 2 (0x1045AB10) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T2_1045AB10 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x1045AB10) ---
extern "C" void __cdecl w4t2_1045AB10(void* X) { new (X) W48T2_1045AB10::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045AB80) ---
extern "C" void __cdecl w4t2_1045AB80(void* X) { new (X) W48T2_1045AB10::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045ABF0) ---
extern "C" void __cdecl w4t2_1045ABF0(void* X) { new (X) W48T2_1045AB10::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045AC60) ---
extern "C" void __cdecl w4t2_1045AC60(void* X) { new (X) W48T2_1045AB10::D1(); }

// --- repacked from Worker 4 tcc Wave 10 (0x1045ACD0) ---
namespace w4_tcc10_0x1045ACD0 {
    inline void* operator new(unsigned int, void* p) { return p; }
    struct __declspec(dllimport) FStringNoInit { FStringNoInit(); ~FStringNoInit(); };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { char pad[0x27c - 4]; FStringNoInit m; Mid() {} };
    struct D : Mid { D() {} };
    void ic(void* X) { new(X) D(); }
}
