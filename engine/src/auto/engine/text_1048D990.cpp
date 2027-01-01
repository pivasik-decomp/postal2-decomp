/* 3 functions from 0x1048D990 to 0x1048DC03, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1048DBA0) ---
namespace repack_1048DBA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1048DBA0 : public UObject { public: char pad[0x3eec]; virtual ~Sub_1048DBA0(); };
Sub_1048DBA0* make_1048DBA0() { return new Sub_1048DBA0[2]; }
void kill_1048DBA0(Sub_1048DBA0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x1048D990) ---
namespace w52_1048D990 {
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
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
class S : public UObject {
public:
    unsigned char pad0[0x34 - 0x28];
    FString Str;
    unsigned char pad1[0x454 - 0x34 - 0xc];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}

// --- repacked from Worker 4 tcc Wave 52 (0x1048DA90) ---
namespace w52_1048DA90 {
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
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
    virtual ~Mid() { ConditionalDestroy(); }
};
class S : public Mid {
public:
    unsigned char pad_s[0x274 - 0x28];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
