/* 4 functions from 0x104599A0 to 0x10459B22, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x104599A0) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_104599A0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x104599A0) ---
extern "C" void __cdecl w4t1_104599A0(void* X) { new (X) W48T1_104599A0::D1(); }

// --- repacked from Worker 4 tcc Wave 2 (0x104599A0) ---
namespace W48T2_104599A0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x10459A10) ---
extern "C" void __cdecl w4t2_10459A10(void* X) { new (X) W48T2_104599A0::D2(); }
// --- repacked from Worker 4 tcc Wave 2 (0x10459A90) ---
extern "C" void __cdecl w4t2_10459A90(void* X) { new (X) W48T2_104599A0::D2(); }
