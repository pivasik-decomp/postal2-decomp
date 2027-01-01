/* 21 functions from 0x1044FED0 to 0x10450E90, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044FED0) ---
namespace W48T3_1044FED0_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044FED0_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044FED0 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10450660) ---
struct D_10450660 : public Base { char pad[0xe0 - sizeof(Base)]; D_10450660() {} virtual ~D_10450660() { ConditionalDestroy(); } };
} // namespace W48T3_1044FED0
extern "C" void __cdecl w4t3_trig_1044FED0(void* p) { W48T3_1044FED0::D_10450660 x_10450660; delete (W48T3_1044FED0::D_10450660*)p; }

// --- repacked from Worker 4 tcc Wave 11 (0x104501B0) ---
namespace w4_tcc11_0x104501B0 {
    struct __declspec(dllimport) UObject {
        virtual ~UObject();
        int ConditionalDestroy();
        static void operator delete(void* p, unsigned int sz);
    };
    struct D : UObject {
        char pad[0x88 - 4];
        D() {}
        virtual ~D() { ConditionalDestroy(); }
    };
    D* make() { return new D(); }
}

// --- repacked from Worker 4 tcc Wave 11 (0x104509A0) ---
namespace w4_tcc11_0x104509A0 {
    struct __declspec(dllimport) UObject {
        virtual ~UObject();
        int ConditionalDestroy();
        static void operator delete(void* p, unsigned int sz);
    };
    struct D : UObject {
        char pad[0x9c - 4];
        D() {}
        virtual ~D() { ConditionalDestroy(); }
    };
    D* make() { return new D(); }
}

// --- repacked from Worker 4 tcc Wave 14 (0x10450D40) ---
namespace w4_tcc14_0x10450D40 {
    struct __declspec(dllimport) UObject {
        virtual ~UObject();
        int ConditionalDestroy();
        static void operator delete(void* p, unsigned int sz);
    };
    struct Sub { ~Sub(); };
    struct D : UObject {
        char pad[0x4c - 4];
        Sub m;
        char tail[0x2f];
        D() {}
        virtual ~D() { ConditionalDestroy(); }
    };
    D* make() { return new D(); }
}
// --- repacked from Worker 4 tcc Wave 35 (0x104502E0) ---
namespace w35_104502E0 {
struct UObject {
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
    char pad[0x28];
};
struct Sub {
    ~Sub();
};
struct D : UObject {
    Sub sub;
    char pad2[0x58];
    virtual ~D();
};
D::~D() {
    ConditionalDestroy();
}
}

// --- repacked from Worker 4 tcc Wave 48 (0x10450BE0) ---
namespace w48b_10450BE0 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    char pad[0x24];
};
struct B : public UObject {
    char pad[0xc];
    virtual ~B() { ConditionalDestroy(); }
};
struct MBase { __declspec(noinline) ~MBase(); char pad[0xc]; };
MBase::~MBase() { static volatile int v; v = 1; }
struct M : public MBase { ~M() {} };
struct D : public B {
    M m;
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}
