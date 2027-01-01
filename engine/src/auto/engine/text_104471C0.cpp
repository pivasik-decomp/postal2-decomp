/* 5 functions from 0x104471C0 to 0x1044760D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x104475B0) ---
namespace repack_104475B0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104475B0 : public UObject { public: char pad[0x70]; virtual ~Sub_104475B0(); };
Sub_104475B0* make_104475B0() { return new Sub_104475B0[2]; }
void kill_104475B0(Sub_104475B0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104471C0) ---
namespace W48T3V_104471C0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104471C0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104471C0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104473B0) ---
struct D_104473B0 : public Mid { char pad[0x50 - sizeof(Mid)]; D_104473B0() {} virtual ~D_104473B0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104474C0) ---
struct D_104474C0 : public UObject { char pad[0x3c - sizeof(UObject)]; D_104474C0() {} virtual ~D_104474C0() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
} // namespace W48T3V_104471C0
extern "C" void __cdecl w4t3v_trig_104471C0() { W48T3V_104471C0::D_104473B0* v_104473B0 = new W48T3V_104471C0::D_104473B0[2]; delete[] v_104473B0; W48T3V_104471C0::D_104474C0* v_104474C0 = new W48T3V_104471C0::D_104474C0[2]; delete[] v_104474C0; }

// --- repacked from Worker 4 tcc Wave 23 (0x104471C0) ---
namespace w23_104471C0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UDer : public UObject {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* a = new UDer[4];
    delete[] a;
}
}

// --- repacked from Worker 4 tcc Wave 52 (0x104472B0) ---
namespace w52_104472B0 {
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* P, unsigned int S);
};
struct Mem { unsigned char d[4]; ~Mem(); };
class S : public UObject {
public:
        unsigned char pad0[0x4c - 0x28];
    Mem M;
    unsigned char pad1[0x7c - 0x4c - sizeof(Mem)];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
