/* 6 functions from 0x10459600 to 0x104598A2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x10459600) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_10459600 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x10459600) ---
extern "C" void __cdecl w4t1_10459600(void* X) { new (X) W48T1_10459600::D1(); }
// --- repacked from Worker 4 tcc Wave 1 (0x10459790) ---
extern "C" void __cdecl w4t1_10459790(void* X) { new (X) W48T1_10459600::D1(); }

// --- repacked from Worker 4 tcc Wave 10 (0x10459670) ---
namespace w4_tcc10_0x10459670 {
    inline void* operator new(unsigned int, void* p) { return p; }
    struct __declspec(dllimport) FVector { FVector();  };
    struct Base { Base(); virtual ~Base(); };
    struct D : Base { char pad[0x28c - 4]; FVector m; D() {} };
    void ic(void* X) { new(X) D(); }
}

// --- repacked from Worker 4 tcc Wave 33 (0x104596F0) ---
struct _w33_t_104596F0 {};
inline void* __cdecl operator new(unsigned int, _w33_t_104596F0, void* p) { return p; }
namespace w33_104596F0 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(int ENoInit); ~FArray();
};
struct TArr : FArray {
    TArr(int e) : FArray(e) {}
    ~TArr() {}
};
struct B_104596F0 {
    B_104596F0(); virtual ~B_104596F0(); char pad[0x264];
};
struct M_104596F0 : B_104596F0 { M_104596F0() {} };
struct C_104596F0 : M_104596F0 {
    TArr a268;
    C_104596F0() : a268(0) {}
};
void ic_104596F0(void* X) { new (_w33_t_104596F0(), X) C_104596F0(); }
}
