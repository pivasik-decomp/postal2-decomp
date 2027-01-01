/* 2 functions from 0x10446590 to 0x10446703, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x104466A0) ---
namespace repack_104466A0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104466A0 : public UObject { public: char pad[0x114]; virtual ~Sub_104466A0(); };
Sub_104466A0* make_104466A0() { return new Sub_104466A0[2]; }
void kill_104466A0(Sub_104466A0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10446590) ---
namespace W48T3V_10446590 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10446590::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10446590 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10446590) ---
struct D_10446590 : public Mid { char pad[0x4c - sizeof(Mid)]; D_10446590() {} virtual ~D_10446590() { ConditionalDestroy(); } };
} // namespace W48T3V_10446590
extern "C" void __cdecl w4t3v_trig_10446590() { W48T3V_10446590::D_10446590* v_10446590 = new W48T3V_10446590::D_10446590[2]; delete[] v_10446590; }
