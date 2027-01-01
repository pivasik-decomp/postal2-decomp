/* 24 functions from 0x1044DF40 to 0x1044EED0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x1044E620) ---
namespace w23_1044E620 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray();
};
extern "C" void __stdcall w23_helper_104618D0(int a, int b);
struct TArrA : public FArray {
    ~TArrA() { w23_helper_104618D0(0, ArrayNum); }
};
struct HolderA {
    TArrA A;
    void operator delete(void* p) { GMalloc->Free(p); }
    ~HolderA() {}
    void* sdd(unsigned int flags);
};
void* HolderA::sdd(unsigned int flags) {
    this->~HolderA();
    if (flags & 1) operator delete(this);
    return this;
}
}

// --- repacked from Worker 4 tcc Wave 31 (0x1044E2B0) ---
namespace w31_1044E2B0 {
#pragma pack(push, 4)
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FMalloc {
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct TArrRem1 : public FArray {
    void Remove(int Index, int Count);
    ~TArrRem1() { Remove(0, ArrayNum); }
};
struct E_del44 {
    char p0[0x84];
    TArrRem1 arr;
    void operator delete(void* p) { GMalloc->Free(p); }
    ~E_del44() {}
};
void force_del44(E_del44* p) { delete p; }
#pragma pack(pop)
}

// --- repacked from Worker 4 tcc Wave 32 (0x1044E7C0) ---
namespace w32_1044E7C0 {
struct __declspec(dllimport) FMatrix {
    ~FMatrix();
    int d[16];
};
struct FMalloc {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Free(void* p) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct Sub_1044E7C0 {
    ~Sub_1044E7C0();
};
struct S_1044E7C0 {
    FMatrix m;
    Sub_1044E7C0 s;
    ~S_1044E7C0() {}
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_1044E7C0(S_1044E7C0* p) { delete p; }
}

// --- repacked from Worker 4 tcc Wave 32 (0x1044EC60) ---
namespace w32_1044EC60 {
struct FMalloc {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Free(void* p) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct SubA_1044EC60 { ~SubA_1044EC60(); char p[0x18]; };
struct SubB_1044EC60 { ~SubB_1044EC60(); };
struct S_1044EC60 {
    int p0;
    SubA_1044EC60 a;
    SubB_1044EC60 b;
    ~S_1044EC60() {}
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_1044EC60(S_1044EC60* p) { delete p; }
}

// --- repacked from Worker 4 tcc Wave 33 (0x1044E160) ---
namespace w33_1044E160 {
struct FMalloc {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Free(void* p) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct SubA_4e160 { ~SubA_4e160(); char p[0x0C]; };
struct SubB_4e160 { ~SubB_4e160(); char p[0x0C]; };
struct SubC_4e160 { ~SubC_4e160(); };
struct S_1044E160 {
    int p0;
    SubA_4e160 a;
    SubB_4e160 b;
    SubC_4e160 c;
    ~S_1044E160() {}
    void operator delete(void* p) { GMalloc->Free(p); }
};
void kill_1044E160(S_1044E160* p) { delete p; }
}
