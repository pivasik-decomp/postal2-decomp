/* 2 functions from 0x10442430 to 0x104425A3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10442540) ---
namespace repack_10442540 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10442540 : public UObject { public: char pad[0x2e4]; virtual ~Sub_10442540(); };
Sub_10442540* make_10442540() { return new Sub_10442540[2]; }
void kill_10442540(Sub_10442540* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x10442430) ---
namespace w52b_10442430 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
struct Inner { unsigned char d[4]; ~Inner(); };
struct Mem { Inner X; ~Mem() {} };
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class Base : public UObject { public: virtual ~Base(); };
class S : public Base {
public:
    unsigned char pad0[0x26c - 0x28];
    Mem M;
    unsigned char pad1[0x288 - 0x26c - 4];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
