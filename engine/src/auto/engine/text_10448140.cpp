/* 5 functions from 0x10448140 to 0x104485C3, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10448560) ---
namespace repack_10448560 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10448560 : public UObject { public: char pad[0xe4]; virtual ~Sub_10448560(); };
Sub_10448560* make_10448560() { return new Sub_10448560[2]; }
void kill_10448560(Sub_10448560* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10448140) ---
namespace W48T3V_10448140 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10448140::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10448140 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448140) ---
struct D_10448140 : public Mid { char pad[0x3c - sizeof(Mid)]; D_10448140() {} virtual ~D_10448140() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448250) ---
struct D_10448250 : public Mid { char pad[0x40 - sizeof(Mid)]; D_10448250() {} virtual ~D_10448250() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448360) ---
struct D_10448360 : public UObject { char pad[0x2c - sizeof(UObject)]; D_10448360() {} virtual ~D_10448360() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
} // namespace W48T3V_10448140
extern "C" void __cdecl w4t3v_trig_10448140() { W48T3V_10448140::D_10448140* v_10448140 = new W48T3V_10448140::D_10448140[2]; delete[] v_10448140; W48T3V_10448140::D_10448250* v_10448250 = new W48T3V_10448140::D_10448250[2]; delete[] v_10448250; W48T3V_10448140::D_10448360* v_10448360 = new W48T3V_10448140::D_10448360[2]; delete[] v_10448360; }

// --- repacked from Worker 4 tcc Wave 52 (0x10448450) ---
namespace w52_10448450 {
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
    unsigned char pad0[0xc8 - 0x28];
    FStringNoInit Str;
    unsigned char pad1[0xd8 - 0xc8 - 0xc];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
