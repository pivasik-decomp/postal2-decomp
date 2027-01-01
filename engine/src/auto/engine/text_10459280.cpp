/* 5 functions from 0x10459280 to 0x104594C2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x10459280) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_10459280 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x10459390) ---
extern "C" void __cdecl w4t1_10459390(void* X) { new (X) W48T1_10459280::D3(); }
// --- repacked from Worker 4 tcc Wave 1 (0x10459280) ---
extern "C" void __cdecl w4t1_10459280(void* X) { new (X) W48T1_10459280::D1(); }
