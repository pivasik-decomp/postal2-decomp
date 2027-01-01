/* 2 functions from 0x10440F40 to 0x10441093, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10441030) ---
namespace repack_10441030 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10441030 : public UObject { public: char pad[0x2c8]; virtual ~Sub_10441030(); };
Sub_10441030* make_10441030() { return new Sub_10441030[2]; }
void kill_10441030(Sub_10441030* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10440F40) ---
namespace W48T3V_10440F40 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10440F40::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10440F40 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10440F40) ---
struct D_10440F40 : public Base { char pad[0x268 - sizeof(Base)]; D_10440F40() {} virtual ~D_10440F40() { ConditionalDestroy(); } };
} // namespace W48T3V_10440F40
extern "C" void __cdecl w4t3v_trig_10440F40() { W48T3V_10440F40::D_10440F40* v_10440F40 = new W48T3V_10440F40::D_10440F40[2]; delete[] v_10440F40; }
