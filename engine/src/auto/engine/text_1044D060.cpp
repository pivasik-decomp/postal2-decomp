/* 18 functions from 0x1044D060 to 0x1044DF40, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044D060) ---
namespace W48T3_1044D060_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044D060_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044D060 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044D640) ---
struct D_1044D640 : public Base { char pad[0x294 - sizeof(Base)]; D_1044D640() {} virtual ~D_1044D640() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044D970) ---
struct D_1044D970 : public Base { char pad[0x2c0 - sizeof(Base)]; D_1044D970() {} virtual ~D_1044D970() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044DAD0) ---
struct D_1044DAD0 : public Base { char pad[0x274 - sizeof(Base)]; D_1044DAD0() {} virtual ~D_1044DAD0() { ConditionalDestroy(); } };
} // namespace W48T3_1044D060
extern "C" void __cdecl w4t3_trig_1044D060(void* p) { W48T3_1044D060::D_1044D640 x_1044D640; delete (W48T3_1044D060::D_1044D640*)p; W48T3_1044D060::D_1044D970 x_1044D970; delete (W48T3_1044D060::D_1044D970*)p; W48T3_1044D060::D_1044DAD0 x_1044DAD0; delete (W48T3_1044D060::D_1044DAD0*)p; }


// --- repacked from Worker 4 tcc Wave 4 (0x1044D110) ---
namespace rp_w4_1044D110 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[88]; ~Sub(); };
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
extern "C" void* trig_rp_w4_1044D110() { return new rp_w4_1044D110::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044DA00) ---
namespace rp_w4_1044DA00 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[80]; ~Sub(); };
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
extern "C" void* trig_rp_w4_1044DA00() { return new rp_w4_1044DA00::D(); }


// --- repacked from Worker 4 tcc Wave 6 (0x1044D490) ---
namespace rp_w6_1044D490 {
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
extern "C" void* trig_rp_w6_1044D490() { return new rp_w6_1044D490::D(); }

// --- repacked from Worker 4 tcc Wave 6 (0x1044D790) ---
namespace rp_w6_1044D790 {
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
extern "C" void* trig_rp_w6_1044D790() { return new rp_w6_1044D790::D(); }


// --- repacked from Worker 4 tcc Wave 8 (0x1044DCF0) ---
namespace rp_w8_1044DCF0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[48];
    ~FStringNoInit();
};
struct Base : public UObject {
    char pad[0x26c - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    FStringNoInit Str;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w8_1044DCF0() { return new rp_w8_1044DCF0::D(); }


// --- repacked from Worker 4 tcc Wave 9 (0x1044D2A0) ---
namespace rp_w9_1044D2A0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[16]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct D : public UObject {
    char pad[0x360 - 4];
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044D2A0() { return new rp_w9_1044D2A0::D(); }

// --- repacked from Worker 4 tcc Wave 9 (0x1044D060) ---
namespace rp_w9_1044D060 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[24];
    ~FStringNoInit();
};
struct D : public UObject {
    char pad[0x268 - 4];
    FStringNoInit s;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044D060() { return new rp_w9_1044D060::D(); }
