/* 2 functions from 0x10446B90 to 0x10446CFD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10446CA0) ---
namespace repack_10446CA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10446CA0 : public UObject { public: char pad[0x58]; virtual ~Sub_10446CA0(); };
Sub_10446CA0* make_10446CA0() { return new Sub_10446CA0[2]; }
void kill_10446CA0(Sub_10446CA0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10446B90) ---
namespace W48T3V_10446B90 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10446B90::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10446B90 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10446B90) ---
struct D_10446B90 : public Mid { char pad[0x58 - sizeof(Mid)]; D_10446B90() {} virtual ~D_10446B90() { ConditionalDestroy(); } };
} // namespace W48T3V_10446B90
extern "C" void __cdecl w4t3v_trig_10446B90() { W48T3V_10446B90::D_10446B90* v_10446B90 = new W48T3V_10446B90::D_10446B90[2]; delete[] v_10446B90; }
