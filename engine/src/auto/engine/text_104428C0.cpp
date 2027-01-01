/* 2 functions from 0x104428C0 to 0x10442A13, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x104429B0) ---
namespace repack_104429B0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104429B0 : public UObject { public: char pad[0x2bc]; virtual ~Sub_104429B0(); };
Sub_104429B0* make_104429B0() { return new Sub_104429B0[2]; }
void kill_104429B0(Sub_104429B0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104428C0) ---
namespace W48T3V_104428C0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104428C0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104428C0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x104428C0) ---
struct D_104428C0 : public Base { char pad[0x268 - sizeof(Base)]; D_104428C0() {} virtual ~D_104428C0() { ConditionalDestroy(); } };
} // namespace W48T3V_104428C0
extern "C" void __cdecl w4t3v_trig_104428C0() { W48T3V_104428C0::D_104428C0* v_104428C0 = new W48T3V_104428C0::D_104428C0[2]; delete[] v_104428C0; }
