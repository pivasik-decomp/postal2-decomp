/* 5 functions from 0x104493F0 to 0x10449883, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10449820) ---
namespace repack_10449820 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10449820 : public UObject { public: char pad[0x170]; virtual ~Sub_10449820(); };
Sub_10449820* make_10449820() { return new Sub_10449820[2]; }
void kill_10449820(Sub_10449820* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x104493F0) ---
namespace W48T3V_104493F0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_104493F0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_104493F0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10449730) ---
struct D_10449730 : public Base { char pad[0x3a0 - sizeof(Base)]; D_10449730() {} virtual ~D_10449730() { ConditionalDestroy(); } };
} // namespace W48T3V_104493F0
extern "C" void __cdecl w4t3v_trig_104493F0() { W48T3V_104493F0::D_10449730* v_10449730 = new W48T3V_104493F0::D_10449730[2]; delete[] v_10449730; }
