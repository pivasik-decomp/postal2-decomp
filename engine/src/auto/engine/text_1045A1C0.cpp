/* 8 functions from 0x1045A1C0 to 0x1045A582, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x1045A1C0) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_1045A1C0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x1045A4E0) ---
extern "C" void __cdecl w4t1_1045A4E0(void* X) { new (X) W48T1_1045A1C0::D3(); }

// --- repacked from Worker 4 tcc Wave 2 (0x1045A1C0) ---
namespace W48T2_1045A1C0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x1045A1C0) ---
extern "C" void __cdecl w4t2_1045A1C0(void* X) { new (X) W48T2_1045A1C0::D2(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045A360) ---
extern "C" void __cdecl w4t2_1045A360(void* X) { new (X) W48T2_1045A1C0::D1(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045A460) ---
extern "C" void __cdecl w4t2_1045A460(void* X) { new (X) W48T2_1045A1C0::D2(); }

// --- repacked from Worker 4 tcc Wave 10 (0x1045A2E0) ---
namespace w4_tcc10_0x1045A2E0 {
    inline void* operator new(unsigned int, void* p) { return p; }
    struct __declspec(dllimport) FName { FName();  };
    struct Base { Base(); virtual ~Base(); };
    struct D : Base { char pad[0x2b8 - 4]; FName m; D() {} };
    void ic(void* X) { new(X) D(); }
}

// --- repacked from Worker 4 tcc Wave 10 (0x1045A3D0) ---
namespace w4_tcc10_0x1045A3D0 {
    inline void* operator new(unsigned int, void* p) { return p; }
    struct __declspec(dllimport) FName { FName();  };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { Mid() {} };
    struct D : Mid { char pad[0x274 - 4]; FName m; D() {} };
    void ic(void* X) { new(X) D(); }
}
