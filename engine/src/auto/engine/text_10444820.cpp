/* 2 functions from 0x10444820 to 0x10444973, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10444910) ---
namespace repack_10444910 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10444910 : public UObject { public: char pad[0x2e8]; virtual ~Sub_10444910(); };
Sub_10444910* make_10444910() { return new Sub_10444910[2]; }
void kill_10444910(Sub_10444910* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10444820) ---
namespace W48T3V_10444820 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10444820::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10444820 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10444820) ---
struct D_10444820 : public Base { char pad[0x26c - sizeof(Base)]; D_10444820() {} virtual ~D_10444820() { ConditionalDestroy(); } };
} // namespace W48T3V_10444820
extern "C" void __cdecl w4t3v_trig_10444820() { W48T3V_10444820::D_10444820* v_10444820 = new W48T3V_10444820::D_10444820[2]; delete[] v_10444820; }
