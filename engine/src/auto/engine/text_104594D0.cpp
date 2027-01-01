/* 3 functions from 0x104594D0 to 0x104595D2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x104594D0) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_104594D0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x104594D0) ---
extern "C" void __cdecl w4t1_104594D0(void* X) { new (X) W48T1_104594D0::D1(); }

// --- repacked from Worker 4 tcc Wave 2 (0x104594D0) ---
namespace W48T2_104594D0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x10459540) ---
extern "C" void __cdecl w4t2_10459540(void* X) { new (X) W48T2_104594D0::D2(); }
