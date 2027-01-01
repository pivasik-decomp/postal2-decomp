/* 5 functions from 0x10448DF0 to 0x1044924D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x104491F0) ---
namespace repack_104491F0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104491F0 : public UObject { public: char pad[0x5c]; virtual ~Sub_104491F0(); };
Sub_104491F0* make_104491F0() { return new Sub_104491F0[2]; }
void kill_104491F0(Sub_104491F0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10448DF0) ---
namespace W48T3V_10448DF0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10448DF0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10448DF0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448DF0) ---
struct D_10448DF0 : public UObject { char pad[0x4c - sizeof(UObject)]; D_10448DF0() {} virtual ~D_10448DF0() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448FF0) ---
struct D_10448FF0 : public UObject { char pad[0x2c - sizeof(UObject)]; D_10448FF0() {} virtual ~D_10448FF0() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104490E0) ---
struct D_104490E0 : public Mid { char pad[0x38 - sizeof(Mid)]; D_104490E0() {} virtual ~D_104490E0() { ConditionalDestroy(); } };
} // namespace W48T3V_10448DF0
extern "C" void __cdecl w4t3v_trig_10448DF0() { W48T3V_10448DF0::D_10448DF0* v_10448DF0 = new W48T3V_10448DF0::D_10448DF0[2]; delete[] v_10448DF0; W48T3V_10448DF0::D_10448FF0* v_10448FF0 = new W48T3V_10448DF0::D_10448FF0[2]; delete[] v_10448FF0; W48T3V_10448DF0::D_104490E0* v_104490E0 = new W48T3V_10448DF0::D_104490E0[2]; delete[] v_104490E0; }

// --- repacked from Worker 4 tcc Wave 54 (0x10448EE0) ---
namespace w54_10448EE0 {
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
class __declspec(dllimport) USubsystem : public UObject {
public:
    virtual ~USubsystem();
};
class I1 { public: virtual void i1(); };
class S : public USubsystem, public I1 {
public:
    unsigned char pad0[0x34 - 0x2c];
    FString Str;
    unsigned char pad1[0xc4 - 0x34 - 0xc];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
