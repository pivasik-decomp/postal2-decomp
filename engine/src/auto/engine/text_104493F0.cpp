/* 5 functions from 0x104493F0 to 0x10449883, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10449820) ---
namespace repack_10449820 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10449820 : public UObject { public: char pad[0x170]; virtual ~Sub_10449820(); };
Sub_10449820* make_10449820() { return new Sub_10449820[2]; }
void kill_10449820(Sub_10449820* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104493F0) ---
namespace W48T3V_104493F0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104493F0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104493F0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10449730) ---
struct D_10449730 : public Base { char pad[0x3a0 - sizeof(Base)]; D_10449730() {} virtual ~D_10449730() { ConditionalDestroy(); } };
} // namespace W48T3V_104493F0
extern "C" void __cdecl w4t3v_trig_104493F0() { W48T3V_104493F0::D_10449730* v_10449730 = new W48T3V_104493F0::D_10449730[2]; delete[] v_10449730; }

// --- repacked from Worker 4 tcc Wave 24 (0x104493F0) ---
namespace w24_104493F0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct MemC {
    char pad[0x0c];
    ~MemC();
};
struct UObject {
    char pad[0x28 - 4];
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    virtual ~UBase();
};
struct UDer : public UBase {
    int unk28;
    MemC m;
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* a = new UDer[4];
    delete[] a;
}
}

// --- repacked from Worker 4 tcc Wave 52 (0x10449620) ---
namespace w52b_10449620 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
struct Inner { unsigned char d[4]; ~Inner(); };
struct Mem { Inner X; ~Mem() {} };
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class Base : public UObject { public: virtual ~Base(); };
class S : public Base {
public:
    unsigned char pad0[0x39c - 0x28];
    Mem M;
    unsigned char pad1[0x3c0 - 0x39c - 4];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}

// --- repacked from Worker 4 tcc Wave 54 (0x10449510) ---
namespace w54_10449510 {
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FString {
public:
    unsigned char pad_f[0xc];
    ~FString();
};
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* P, unsigned int S);
};
struct Inner {
    unsigned char pad_i[0x20];
    ~Inner();
};
struct Mem {
    Inner X;
    ~Mem() {}
};
class S : public UObject {
public:
    Mem M;
    FString Str;
    unsigned char pad1[0x64 - 0x48 - 0xc];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
