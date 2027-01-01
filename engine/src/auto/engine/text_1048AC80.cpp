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

// --- repacked from Worker 4 tcc Wave 41 (0x1048B2B0) ---
class __declspec(dllimport) FString { public: ~FString(); char pad[0xc]; };
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    char pad[0x28 - 4];
};
namespace w41_1048B2B0 {
struct Mid : UObject {
    char p2c[0x34 - 0x28];
    FString s;
    ~Mid() { ConditionalDestroy(); }
};
struct Sub : Mid {
    virtual ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }
}

// --- repacked from Worker 4 tcc Wave 48 (0x1048B490) ---
namespace w48_1048B490 {
struct UObject { __declspec(dllimport) int ConditionalDestroy(); virtual ~UObject(); char pad[0x24]; };
struct USubsystem : public UObject { virtual void d(); };
struct FOutputDevice { virtual void e(); };
struct FString { __declspec(dllimport) ~FString(); char pad[0xc]; };
struct FStringNoInit { __declspec(dllimport) ~FStringNoInit(); char pad[0xc]; };
struct M { __declspec(noinline) ~M(); char pad[4]; };
M::~M() { static volatile int v; v = 1; }
struct B : public USubsystem, public FOutputDevice {
    char pad[0x64];
    __declspec(noinline) virtual ~B();
};
B::~B() { static volatile int v; v = 2; }
struct D : public B {
    char pad0[0xc];
    FString s1;
    FStringNoInit s2;
    char pad1[0x1c];
    M m;
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}

// --- repacked from Worker 4 tcc Wave 48 (0x1048B8B0) ---
namespace w48c_1048B8B0 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    virtual ~UObject();
    char pad[0x24];
};
struct USubsystem : public UObject {
    __declspec(dllimport) virtual ~USubsystem();
};
struct FOutputDevice { virtual void e(); };
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~FArray();
};
template<class T> struct TArray : public FArray {
    __declspec(noinline) void Remove(int i, int c);
    ~TArray() { Remove(0, ArrayNum); }
};
template<class T> void TArray<T>::Remove(int i, int c) { static volatile int v; v = i + c; }
struct M { __declspec(noinline) ~M(); char pad[0x64]; };
M::~M() { static volatile int v; v = 2; }
struct D : public USubsystem, public FOutputDevice {
    M m;
    TArray<int> a;
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}

// --- repacked from Worker 4 tcc Wave 58 (0x1048B150) ---
namespace w58_1048B150 {
struct __declspec(dllimport) UObject {
    virtual ~UObject();
    int ConditionalDestroy();
};
struct Base : public UObject {
    virtual ~Base() { ConditionalDestroy(); }
};
struct M1 { unsigned char p[12]; ~M1(); };
struct M2 { unsigned char p[12]; ~M2(); };
struct M3 { unsigned char p[12]; ~M3(); };
struct M4 { unsigned char p[12]; ~M4(); };
struct S : public Base {
    unsigned char pad[0x90 - sizeof(Base)];
    M4 m4;
    M3 m3;
    M2 m2;
    M1 m1;
    virtual ~S();
};
S::~S() {
    ConditionalDestroy();
}
}
