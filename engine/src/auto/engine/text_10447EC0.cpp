/* 3 functions from 0x10447EC0 to 0x10448123, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x104480C0) ---
namespace repack_104480C0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104480C0 : public UObject { public: char pad[0x4918]; virtual ~Sub_104480C0(); };
Sub_104480C0* make_104480C0() { return new Sub_104480C0[2]; }
void kill_104480C0(Sub_104480C0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10447EC0) ---
namespace W48T3V_10447EC0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10447EC0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10447EC0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10447EC0) ---
struct D_10447EC0 : public Base { char pad[0x398 - sizeof(Base)]; D_10447EC0() {} virtual ~D_10447EC0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10447FB0) ---
struct D_10447FB0 : public Mid { char pad[0x54 - sizeof(Mid)]; D_10447FB0() {} virtual ~D_10447FB0() { ConditionalDestroy(); } };
} // namespace W48T3V_10447EC0
extern "C" void __cdecl w4t3v_trig_10447EC0() { W48T3V_10447EC0::D_10447EC0* v_10447EC0 = new W48T3V_10447EC0::D_10447EC0[2]; delete[] v_10447EC0; W48T3V_10447EC0::D_10447FB0* v_10447FB0 = new W48T3V_10447EC0::D_10447FB0[2]; delete[] v_10447FB0; }
