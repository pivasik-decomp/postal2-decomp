/* 14 functions from 0x10445240 to 0x10445F93, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10445F30) ---
namespace repack_10445F30 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10445F30 : public UObject { public: char pad[0x450]; virtual ~Sub_10445F30(); };
Sub_10445F30* make_10445F30() { return new Sub_10445F30[2]; }
void kill_10445F30(Sub_10445F30* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10445240) ---
namespace W48T3V_10445240 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10445240::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10445240 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445320) ---
struct D_10445320 : public Base { char pad[0x8c - sizeof(Base)]; D_10445320() {} virtual ~D_10445320() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445410) ---
struct D_10445410 : public Base { char pad[0x88 - sizeof(Base)]; D_10445410() {} virtual ~D_10445410() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445500) ---
struct D_10445500 : public UObject { char pad[0x2c - sizeof(UObject)]; D_10445500() {} virtual ~D_10445500() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104455F0) ---
struct D_104455F0 : public UObject { char pad[0x2c - sizeof(UObject)]; D_104455F0() {} virtual ~D_104455F0() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104456E0) ---
struct D_104456E0 : public Mid { char pad[0x34 - sizeof(Mid)]; D_104456E0() {} virtual ~D_104456E0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104457F0) ---
struct D_104457F0 : public Mid { char pad[0x68 - sizeof(Mid)]; D_104457F0() {} virtual ~D_104457F0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445900) ---
struct D_10445900 : public Mid { char pad[0x30 - sizeof(Mid)]; D_10445900() {} virtual ~D_10445900() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445A10) ---
struct D_10445A10 : public Mid { char pad[0x30 - sizeof(Mid)]; D_10445A10() {} virtual ~D_10445A10() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445B20) ---
struct D_10445B20 : public Mid { char pad[0x2c - sizeof(Mid)]; D_10445B20() {} virtual ~D_10445B20() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10445C30) ---
struct D_10445C30 : public Mid { char pad[0x38 - sizeof(Mid)]; D_10445C30() {} virtual ~D_10445C30() { ConditionalDestroy(); } };
} // namespace W48T3V_10445240
extern "C" void __cdecl w4t3v_trig_10445240() { W48T3V_10445240::D_10445320* v_10445320 = new W48T3V_10445240::D_10445320[2]; delete[] v_10445320; W48T3V_10445240::D_10445410* v_10445410 = new W48T3V_10445240::D_10445410[2]; delete[] v_10445410; W48T3V_10445240::D_10445500* v_10445500 = new W48T3V_10445240::D_10445500[2]; delete[] v_10445500; W48T3V_10445240::D_104455F0* v_104455F0 = new W48T3V_10445240::D_104455F0[2]; delete[] v_104455F0; W48T3V_10445240::D_104456E0* v_104456E0 = new W48T3V_10445240::D_104456E0[2]; delete[] v_104456E0; W48T3V_10445240::D_104457F0* v_104457F0 = new W48T3V_10445240::D_104457F0[2]; delete[] v_104457F0; W48T3V_10445240::D_10445900* v_10445900 = new W48T3V_10445240::D_10445900[2]; delete[] v_10445900; W48T3V_10445240::D_10445A10* v_10445A10 = new W48T3V_10445240::D_10445A10[2]; delete[] v_10445A10; W48T3V_10445240::D_10445B20* v_10445B20 = new W48T3V_10445240::D_10445B20[2]; delete[] v_10445B20; W48T3V_10445240::D_10445C30* v_10445C30 = new W48T3V_10445240::D_10445C30[2]; delete[] v_10445C30; }

// --- repacked from Worker 4 tcc Wave 23 (0x10445D40) ---
namespace w23_10445D40 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UDer : public UObject {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* a = new UDer[4];
    delete[] a;
}
}

// --- repacked from Worker 4 tcc Wave 24 (0x10445240) ---
namespace w24_10445240 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct Base {
    char pad[0x1d0 - 4];
    virtual ~Base();
    static void operator delete(void* p) { GMalloc->Free(p); }
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
struct __declspec(novtable) Der : public Base {
    virtual ~Der() {}
};
void force_vdd() {
    Der* a = new Der[4];
    delete[] a;
}
}

// --- repacked from Worker 4 tcc Wave 52 (0x10445E30) ---
namespace w52b_10445E30 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class FExec { public: virtual int Exec() { return 0; } };
class __declspec(dllimport) USubsystem : public UObject, public FExec { public: virtual ~USubsystem(); };
class S : public USubsystem {
public:
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
