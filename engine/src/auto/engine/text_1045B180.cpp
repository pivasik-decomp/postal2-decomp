/* 6 functions from 0x1045B180 to 0x1045B3E2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 2 (0x1045B180) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T2_1045B180 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x1045B180) ---
extern "C" void __cdecl w4t2_1045B180(void* X) { new (X) W48T2_1045B180::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045B1F0) ---
extern "C" void __cdecl w4t2_1045B1F0(void* X) { new (X) W48T2_1045B180::D1(); }
