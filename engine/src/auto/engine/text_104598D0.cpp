/* 2 functions from 0x104598D0 to 0x10459952, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x104598D0) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_104598D0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x104598D0) ---
extern "C" void __cdecl w4t1_104598D0(void* X) { new (X) W48T1_104598D0::D1(); }
