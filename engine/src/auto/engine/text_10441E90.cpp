/* 5 functions from 0x10441E90 to 0x10442313, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x104422B0) ---
namespace repack_104422B0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104422B0 : public UObject { public: char pad[0x2b8]; virtual ~Sub_104422B0(); };
Sub_104422B0* make_104422B0() { return new Sub_104422B0[2]; }
void kill_104422B0(Sub_104422B0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10441E90) ---
namespace W48T3V_10441E90 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10441E90::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10441E90 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104421C0) ---
struct D_104421C0 : public Base { char pad[0x268 - sizeof(Base)]; D_104421C0() {} virtual ~D_104421C0() { ConditionalDestroy(); } };
} // namespace W48T3V_10441E90
extern "C" void __cdecl w4t3v_trig_10441E90() { W48T3V_10441E90::D_104421C0* v_104421C0 = new W48T3V_10441E90::D_104421C0[2]; delete[] v_104421C0; }

// --- repacked from Worker 4 tcc Wave 23 (0x10441E90) ---
namespace w23_10441E90 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x268 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x10441FA0) ---
namespace w23_10441FA0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x268 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}

// --- repacked from Worker 4 tcc Wave 52 (0x104420B0) ---
namespace w52b_104420B0 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FStringNoInit { public: unsigned char pad_f[0xc]; ~FStringNoInit(); };
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class Base : public UObject { public: virtual ~Base(); };
class S : public Base {
public:
    unsigned char pad0[0x2bc - 0x28];
    FStringNoInit Str;
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
