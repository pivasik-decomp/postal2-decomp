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

// --- repacked from Worker 4 tcc Wave 33 (0x10459420) ---
struct _w33_t_10459420 {};
inline void* __cdecl operator new(unsigned int, _w33_t_10459420, void* p) { return p; }
namespace w33_10459420 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(int ENoInit); ~FArray();
};
struct TArr : FArray {
    TArr(int e) : FArray(e) {}
    ~TArr() {}
};
struct B_10459420 {
    B_10459420(); virtual ~B_10459420(); char pad[0x2EC];
};
struct C_10459420 : B_10459420 {
    TArr a2f0;
    C_10459420() : a2f0(0) {}
};
void ic_10459420(void* X) { new (_w33_t_10459420(), X) C_10459420(); }
}
