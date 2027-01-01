/* 3 functions from 0x104468A0 to 0x10446AED, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10446A90) ---
namespace repack_10446A90 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10446A90 : public UObject { public: char pad[0x48]; virtual ~Sub_10446A90(); };
Sub_10446A90* make_10446A90() { return new Sub_10446A90[2]; }
void kill_10446A90(Sub_10446A90* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104468A0) ---
namespace W48T3V_104468A0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104468A0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104468A0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104468A0) ---
struct D_104468A0 : public Base { char pad[0xe0 - sizeof(Base)]; D_104468A0() {} virtual ~D_104468A0() { ConditionalDestroy(); } };
} // namespace W48T3V_104468A0
extern "C" void __cdecl w4t3v_trig_104468A0() { W48T3V_104468A0::D_104468A0* v_104468A0 = new W48T3V_104468A0::D_104468A0[2]; delete[] v_104468A0; }

// --- repacked from Worker 4 tcc Wave 52 (0x10446990) ---
namespace w52_10446990 {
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
class FExec {
public:
    virtual int Exec() { return 0; }
};
class __declspec(dllimport) USubsystem : public UObject, public FExec {
public:
    virtual ~USubsystem();
};
class S : public USubsystem {
public:
    unsigned char pad_s[0x110 - 0x2c];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
