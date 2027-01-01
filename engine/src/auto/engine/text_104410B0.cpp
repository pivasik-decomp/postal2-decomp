/* 7 functions from 0x104410B0 to 0x10441713, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x104416B0) ---
namespace repack_104416B0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104416B0 : public UObject { public: char pad[0x304]; virtual ~Sub_104416B0(); };
Sub_104416B0* make_104416B0() { return new Sub_104416B0[2]; }
void kill_104416B0(Sub_104416B0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104410B0) ---
namespace W48T3V_104410B0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104410B0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104410B0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104410B0) ---
struct D_104410B0 : public Base { char pad[0x2c0 - sizeof(Base)]; D_104410B0() {} virtual ~D_104410B0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104412B0) ---
struct D_104412B0 : public Base { char pad[0x2c4 - sizeof(Base)]; D_104412B0() {} virtual ~D_104412B0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104413A0) ---
struct D_104413A0 : public Base { char pad[0x670 - sizeof(Base)]; D_104413A0() {} virtual ~D_104413A0() { ConditionalDestroy(); } };
} // namespace W48T3V_104410B0
extern "C" void __cdecl w4t3v_trig_104410B0() { W48T3V_104410B0::D_104410B0* v_104410B0 = new W48T3V_104410B0::D_104410B0[2]; delete[] v_104410B0; W48T3V_104410B0::D_104412B0* v_104412B0 = new W48T3V_104410B0::D_104412B0[2]; delete[] v_104412B0; W48T3V_104410B0::D_104413A0* v_104413A0 = new W48T3V_104410B0::D_104413A0[2]; delete[] v_104413A0; }

// --- repacked from Worker 4 tcc Wave 23 (0x10441490) ---
namespace w23_10441490 {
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
