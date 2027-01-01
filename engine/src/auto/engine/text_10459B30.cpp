/* 9 functions from 0x10459B30 to 0x10459F42, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x10459B30) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_10459B30 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x10459B30) ---
extern "C" void __cdecl w4t1_10459B30(void* X) { new (X) W48T1_10459B30::D1(); }

// --- repacked from Worker 4 tcc Wave 2 (0x10459B30) ---
namespace W48T2_10459B30 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x10459BA0) ---
extern "C" void __cdecl w4t2_10459BA0(void* X) { new (X) W48T2_10459B30::D2(); }
// --- repacked from Worker 4 tcc Wave 2 (0x10459DE0) ---
extern "C" void __cdecl w4t2_10459DE0(void* X) { new (X) W48T2_10459B30::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x10459E50) ---
extern "C" void __cdecl w4t2_10459E50(void* X) { new (X) W48T2_10459B30::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x10459EC0) ---
extern "C" void __cdecl w4t2_10459EC0(void* X) { new (X) W48T2_10459B30::D1(); }
