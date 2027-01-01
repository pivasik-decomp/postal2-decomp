/* 3 functions from 0x10443220 to 0x104434A3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10443440) ---
namespace repack_10443440 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10443440 : public UObject { public: char pad[0x2bc]; virtual ~Sub_10443440(); };
Sub_10443440* make_10443440() { return new Sub_10443440[2]; }
void kill_10443440(Sub_10443440* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x10443330) ---
namespace w52_10443330 {
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FStringNoInit {
public:
    unsigned char pad_f[0xc];
    ~FStringNoInit();
};
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* P, unsigned int S);
};
class Base : public UObject {
public:
    virtual ~Base();
};
class S : public Base {
public:
    unsigned char pad0[0x268 - 0x28];
    FStringNoInit Str;
    unsigned char pad1[0x280 - 0x268 - 0xc];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x10443220) ---
namespace w52b_10443220 {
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
    unsigned char pad1[0x2b8 - 0x268 - 4];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
