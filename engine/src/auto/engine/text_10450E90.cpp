/* 20 functions from 0x10450E90 to 0x10451E20, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x10450E90) ---
namespace W48T3_10450E90_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_10450E90_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_10450E90 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10451610) ---
struct D_10451610 : public Base { char pad[0x398 - sizeof(Base)]; D_10451610() {} virtual ~D_10451610() { ConditionalDestroy(); } };
} // namespace W48T3_10450E90
extern "C" void __cdecl w4t3_trig_10450E90(void* p) { W48T3_10450E90::D_10451610 x_10451610; delete (W48T3_10450E90::D_10451610*)p; }
// --- repacked from Worker 4 tcc Wave 35 (0x10451D70) ---
namespace w35_10451D70 {
struct UObject {
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
    char pad[0x24];
};
struct Inner {
    ~Inner();
};
struct Sub {
    Inner in;
    int x;
    ~Sub() {}
};
struct D : UObject {
    Sub sub;
    char pad2[0x8];
    virtual ~D();
};
D::~D() {
    ConditionalDestroy();
}
}

// --- repacked from Worker 4 tcc Wave 48 (0x104513B0) ---
namespace w48_104513B0 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    char pad[0x24];
};
struct B : public UObject {
    char pad[0x10];
    virtual ~B() { ConditionalDestroy(); }
};
struct FStringNoInit { __declspec(dllimport) ~FStringNoInit(); char pad[0xc]; };
struct D : public B {
    FStringNoInit s;
    char pad[0xc];
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}

// --- repacked from Worker 4 tcc Wave 48 (0x10451C20) ---
namespace w48b_10451C20 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    char pad[0x24];
};
struct FOutputDevice { virtual void d(); };
struct FExec { virtual void e(); };
struct MBase { __declspec(noinline) ~MBase(); char pad[0xc]; };
MBase::~MBase() { static volatile int v; v = 1; }
struct M : public MBase { ~M() {} };
struct D : public UObject, public FOutputDevice, public FExec {
    char pad[0x28];
    M m;
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}
