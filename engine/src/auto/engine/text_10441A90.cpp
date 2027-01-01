/* 2 functions from 0x10441A90 to 0x10441C03, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10441BA0) ---
namespace repack_10441BA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10441BA0 : public UObject { public: char pad[0x35c]; virtual ~Sub_10441BA0(); };
Sub_10441BA0* make_10441BA0() { return new Sub_10441BA0[2]; }
void kill_10441BA0(Sub_10441BA0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x10441A90) ---
namespace w52b_10441A90 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
struct Inner { unsigned char d[4]; ~Inner(); };
struct Mem { Inner X; ~Mem() {} };
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class Base : public UObject { public: virtual ~Base(); };
class S : public Base {
public:
    unsigned char pad0[0x268 - 0x28];
    Mem M;
    unsigned char pad1[0x2e0 - 0x268 - 4];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
