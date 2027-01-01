/* 20 functions from 0x1044B0E0 to 0x1044C060, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044B0E0) ---
namespace W48T3_1044B0E0_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044B0E0_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044B0E0 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B530) ---
struct D_1044B530 : public Base { char pad[0x2c0 - sizeof(Base)]; D_1044B530() {} virtual ~D_1044B530() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B670) ---
struct D_1044B670 : public Base { char pad[0x2c4 - sizeof(Base)]; D_1044B670() {} virtual ~D_1044B670() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B700) ---
struct D_1044B700 : public Base { char pad[0x670 - sizeof(Base)]; D_1044B700() {} virtual ~D_1044B700() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B930) ---
struct D_1044B930 : public Base { char pad[0x268 - sizeof(Base)]; D_1044B930() {} virtual ~D_1044B930() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B9C0) ---
struct D_1044B9C0 : public Base { char pad[0x2a0 - sizeof(Base)]; D_1044B9C0() {} virtual ~D_1044B9C0() { ConditionalDestroy(); } };
} // namespace W48T3_1044B0E0
extern "C" void __cdecl w4t3_trig_1044B0E0(void* p) { W48T3_1044B0E0::D_1044B530 x_1044B530; delete (W48T3_1044B0E0::D_1044B530*)p; W48T3_1044B0E0::D_1044B670 x_1044B670; delete (W48T3_1044B0E0::D_1044B670*)p; W48T3_1044B0E0::D_1044B700 x_1044B700; delete (W48T3_1044B0E0::D_1044B700*)p; W48T3_1044B0E0::D_1044B930 x_1044B930; delete (W48T3_1044B0E0::D_1044B930*)p; W48T3_1044B0E0::D_1044B9C0 x_1044B9C0; delete (W48T3_1044B0E0::D_1044B9C0*)p; }


// --- repacked from Worker 4 tcc Wave 4 (0x1044BA50) ---
namespace rp_w4_1044BA50 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[12]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x268 - 4];
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044BA50() { return new rp_w4_1044BA50::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044BB20) ---
namespace rp_w4_1044BB20 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[16]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct Base : public UObject {
    char pad[0x360 - 4];
    Mem m;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w4_1044BB20() { return new rp_w4_1044BB20::D(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1044BBF0) ---
namespace rp_w4_1044BBF0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[100]; ~Sub(); };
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
extern "C" void* trig_rp_w4_1044BBF0() { return new rp_w4_1044BBF0::D(); }


// --- repacked from Worker 4 tcc Wave 6 (0x1044B790) ---
namespace rp_w6_1044B790 {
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
extern "C" void* trig_rp_w6_1044B790() { return new rp_w6_1044B790::D(); }


// --- repacked from Worker 4 tcc Wave 7 (0x1044B2D0) ---
namespace rp_w7_1044B2D0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[20];
    ~FStringNoInit();
};
struct Base : public UObject {
    char pad[0x27c - 4];
    FStringNoInit Str;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w7_1044B2D0() { return new rp_w7_1044B2D0::D(); }

// --- repacked from Worker 4 tcc Wave 7 (0x1044B3A0) ---
namespace rp_w7_1044B3A0 {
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
    char pad[0x2bc - 4];
    FStringNoInit Str;
    virtual ~Base() { ConditionalDestroy(); }
};
struct D : public Base {
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w7_1044B3A0() { return new rp_w7_1044B3A0::D(); }


// --- repacked from Worker 4 tcc Wave 9 (0x1044B5C0) ---
namespace rp_w9_1044B5C0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[12]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct D : public UObject {
    char pad[0x2f0 - 4];
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044B5C0() { return new rp_w9_1044B5C0::D(); }

// --- repacked from Worker 4 tcc Wave 9 (0x1044BCC0) ---
namespace rp_w9_1044BCC0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[120]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct D : public UObject {
    char pad[0x268 - 4];
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_1044BCC0() { return new rp_w9_1044BCC0::D(); }
