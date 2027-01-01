/* 21 functions from 0x1048AC80 to 0x1048BA29, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x1048AF20) ---
namespace w26_1048AF20 {
struct Mem { ~Mem(); };
struct Outer {
    Mem m;
    ~Outer();
};
Outer::~Outer() {}
}

// --- repacked from Worker 4 tcc Wave 29 (0x1048AE90) ---
namespace w29_1048AE90 {
struct FMalloc {
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct TArrBase {
    ~TArrBase();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TMapDtor {
    TArrBase Pairs;
    int* Hash;
    int HashCount;
    ~TMapDtor();
};
TMapDtor::~TMapDtor() {
    if (Hash) GMalloc->Free(Hash);
    Hash = 0;
    HashCount = 0;
}
}
// --- repacked from Worker 4 tcc Wave 35 (0x1048B400) ---
namespace w35_1048B400 {
struct UObject {
    virtual void v0();
    __declspec(dllimport) int ConditionalDestroy();
};
struct BaseA : UObject {
    ~BaseA();
    char pad[0x24];
};
struct I1 { virtual void i1(); };
struct I2 { virtual void i2(); };
struct Derived : BaseA, I1, I2 {
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
}
// --- repacked from Worker 4 tcc Wave 37 (0x1048B360) ---
namespace w37_1048B360 {
struct UObject {
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    char pad[0x60];
};
struct FOutputDevice { virtual void o0(); };
struct Mid : UObject { ~Mid() { ConditionalDestroy(); } };
struct D : Mid, FOutputDevice { virtual ~D(); };
D::~D() { ConditionalDestroy(); }
}
