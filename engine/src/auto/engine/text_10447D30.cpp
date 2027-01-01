/* 2 functions from 0x10447D30 to 0x10447E9D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10447E40) ---
namespace repack_10447E40 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10447E40 : public UObject { public: char pad[0x50]; virtual ~Sub_10447E40(); };
Sub_10447E40* make_10447E40() { return new Sub_10447E40[2]; }
void kill_10447E40(Sub_10447E40* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10447D30) ---
namespace W48T3V_10447D30 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10447D30::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10447D30 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10447D30) ---
struct D_10447D30 : public Mid { char pad[0x58 - sizeof(Mid)]; D_10447D30() {} virtual ~D_10447D30() { ConditionalDestroy(); } };
} // namespace W48T3V_10447D30
extern "C" void __cdecl w4t3v_trig_10447D30() { W48T3V_10447D30::D_10447D30* v_10447D30 = new W48T3V_10447D30::D_10447D30[2]; delete[] v_10447D30; }
