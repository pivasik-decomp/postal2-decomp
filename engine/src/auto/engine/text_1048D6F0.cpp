/* 3 functions from 0x1048D6F0 to 0x1048D973, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1048D910) ---
namespace repack_1048D910 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1048D910 : public UObject { public: char pad[0x110]; virtual ~Sub_1048D910(); };
Sub_1048D910* make_1048D910() { return new Sub_1048D910[2]; }
void kill_1048D910(Sub_1048D910* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 54 (0x1048D810) ---
namespace w54_1048D810 {
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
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
class I1 { public: virtual void i1(); };
class I2 { public: virtual void i2(); };
class S : public Base, public I1, public I2 {
public:
    unsigned char pad_s[0x3ef0 - 0x30];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}

// --- repacked from Worker 4 tcc Wave 54 (0x1048D6F0) ---
namespace w54_1048D6F0 {
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* P, unsigned int S);
};
class Mid : public UObject {
public:
    unsigned char pad_m[0x64 - 0x28];
    virtual ~Mid() { ConditionalDestroy(); }
};
class I1 { public: virtual void i1(); };
class S : public Mid, public I1 {
public:
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
