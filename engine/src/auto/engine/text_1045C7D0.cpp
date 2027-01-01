/* 10 functions from 0x1045C7D0 to 0x1045CCE2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 1 (0x1045C7D0) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W48T1_1045C7D0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
struct D3 : public D2 { D3() {} virtual ~D3(); };
}
// --- repacked from Worker 4 tcc Wave 1 (0x1045CAB0) ---
extern "C" void __cdecl w4t1_1045CAB0(void* X) { new (X) W48T1_1045C7D0::D3(); }

// --- repacked from Worker 4 tcc Wave 2 (0x1045C7D0) ---
namespace W48T2_1045C7D0 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x1045CBB0) ---
extern "C" void __cdecl w4t2_1045CBB0(void* X) { new (X) W48T2_1045C7D0::D2(); }

// --- repacked from Worker 4 tcc Wave 11 (0x1045C980) ---
namespace w4_tcc11_0x1045C980 {
    struct Tag {};
    struct __declspec(dllimport) UObject { UObject(); virtual ~UObject(); };
    struct __declspec(dllimport) FBox { FBox(int); };
    struct __declspec(dllimport) FSphere { FSphere(int); };
    struct D : UObject {
        char pad[0x28 - 4];
        FBox b;
        char pad2[0x44 - 0x28 - 1];
        FSphere s;
        D() : b(0), s(0) {}
    };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045C980::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045C980 {
    void ic(void* X) { new(Tag(), X) D(); }
}

// --- repacked from Worker 4 tcc Wave 11 (0x1045CC30) ---
namespace w4_tcc11_0x1045CC30 {
    struct Tag {};
    struct __declspec(dllimport) FVector { FVector(); };
    struct Base { Base(); virtual ~Base(); };
    struct Mid1 : Base { Mid1() {} };
    struct Mid2 : Mid1 { Mid2() {} };
    struct D : Mid2 { char pad[0x5c - 4]; FVector m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045CC30::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045CC30 {
    void ic(void* X) { new(Tag(), X) D(); }
}
// --- repacked from Worker 4 tcc Wave 37 (0x1045C7D0) ---
struct _w37_t_1045C7D0 {};
inline void* __cdecl operator new(unsigned int, _w37_t_1045C7D0, void* p) { return p; }
namespace w37_1045C7D0 {
struct Base { Base(); virtual ~Base(); char pad[0x64]; };
struct Mid : Base { Mid() {} };
struct Elem { char b[0x4c]; Elem(); ~Elem(); };
struct D : Mid { Elem e[8]; D() {} };
void make_it(void* p) { new (_w37_t_1045C7D0(), p) D(); }
}
