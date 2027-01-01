/* 20 functions from 0x1044C060 to 0x1044D060, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044C060) ---
namespace W48T3_1044C060_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044C060_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044C060 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044C060) ---
struct D_1044C060 : public Base { char pad[0x268 - sizeof(Base)]; D_1044C060() {} virtual ~D_1044C060() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044CC50) ---
struct D_1044CC50 : public Base { char pad[0x270 - sizeof(Base)]; D_1044CC50() {} virtual ~D_1044CC50() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044CE60) ---
struct D_1044CE60 : public Base { char pad[0x2c4 - sizeof(Base)]; D_1044CE60() {} virtual ~D_1044CE60() { ConditionalDestroy(); } };
} // namespace W48T3_1044C060
extern "C" void __cdecl w4t3_trig_1044C060(void* p) { W48T3_1044C060::D_1044C060 x_1044C060; delete (W48T3_1044C060::D_1044C060*)p; W48T3_1044C060::D_1044CC50 x_1044CC50; delete (W48T3_1044C060::D_1044CC50*)p; W48T3_1044C060::D_1044CE60 x_1044CE60; delete (W48T3_1044C060::D_1044CE60*)p; }


// --- repacked from Worker 4 tcc Wave 4 (0x1044C3E0) ---
namespace rp_w4_1044C3E0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[212]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044C3E0() { return new rp_w4_1044C3E0::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044C4B0) ---
namespace rp_w4_1044C4B0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[108]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044C4B0() { return new rp_w4_1044C4B0::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044CAB0) ---
namespace rp_w4_1044CAB0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[112]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044CAB0() { return new rp_w4_1044CAB0::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044CB80) ---
namespace rp_w4_1044CB80 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[92]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044CB80() { return new rp_w4_1044CB80::D(); }


// --- repacked from Worker 4 tcc Wave 6 (0x1044C0F0) ---
namespace rp_w6_1044C0F0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Base : public UObject {
    char pad[0x268 - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w6_1044C0F0() { return new rp_w6_1044C0F0::D(); }

// --- repacked from Worker 4 tcc Wave 6 (0x1044C1B0) ---
namespace rp_w6_1044C1B0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Base : public UObject {
    char pad[0x268 - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w6_1044C1B0() { return new rp_w6_1044C1B0::D(); }

// --- repacked from Worker 4 tcc Wave 6 (0x1044CCE0) ---
namespace rp_w6_1044CCE0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Base : public UObject {
    char pad[0x284 - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w6_1044CCE0() { return new rp_w6_1044CCE0::D(); }

// --- repacked from Worker 4 tcc Wave 6 (0x1044CDA0) ---
namespace rp_w6_1044CDA0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Base : public UObject {
    char pad[0x268 - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w6_1044CDA0() { return new rp_w6_1044CDA0::D(); }


// --- repacked from Worker 4 tcc Wave 9 (0x1044CFB0) ---
namespace rp_w9_1044CFB0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[80]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct D : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044CFB0() { return new rp_w9_1044CFB0::D(); }

// --- repacked from Worker 4 tcc Wave 9 (0x1044C270) ---
namespace rp_w9_1044C270 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    ~FStringNoInit();
};
struct D : public UObject {
    char pad[0x2bc - 4];
    FStringNoInit s;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044C270() { return new rp_w9_1044C270::D(); }
