/* 6 functions from 0x10442CB0 to 0x10443203, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x104431A0) ---
namespace repack_104431A0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104431A0 : public UObject { public: char pad[0x2a0]; virtual ~Sub_104431A0(); };
Sub_104431A0* make_104431A0() { return new Sub_104431A0[2]; }
void kill_104431A0(Sub_104431A0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10442CB0) ---
namespace W48T3V_10442CB0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10442CB0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10442CB0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10442CB0) ---
struct D_10442CB0 : public Base { char pad[0x270 - sizeof(Base)]; D_10442CB0() {} virtual ~D_10442CB0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10442FC0) ---
struct D_10442FC0 : public Base { char pad[0x2c4 - sizeof(Base)]; D_10442FC0() {} virtual ~D_10442FC0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104430B0) ---
struct D_104430B0 : public Base { char pad[0x420 - sizeof(Base)]; D_104430B0() {} virtual ~D_104430B0() { ConditionalDestroy(); } };
} // namespace W48T3V_10442CB0
extern "C" void __cdecl w4t3v_trig_10442CB0() { W48T3V_10442CB0::D_10442CB0* v_10442CB0 = new W48T3V_10442CB0::D_10442CB0[2]; delete[] v_10442CB0; W48T3V_10442CB0::D_10442FC0* v_10442FC0 = new W48T3V_10442CB0::D_10442FC0[2]; delete[] v_10442FC0; W48T3V_10442CB0::D_104430B0* v_104430B0 = new W48T3V_10442CB0::D_104430B0[2]; delete[] v_104430B0; }

// --- repacked from Worker 4 tcc Wave 23 (0x10442DA0) ---
namespace w23_10442DA0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x284 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x10442EB0) ---
namespace w23_10442EB0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x268 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}
