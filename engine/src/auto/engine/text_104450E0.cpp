/* 2 functions from 0x104450E0 to 0x10445221, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 16 (0x104451C0) ---
namespace repack_104451C0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class Base_104451C0 {
public:
    static void operator delete(void* p) { GMalloc->Free(p); }
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_104451C0 : public Base_104451C0 { public: char pad[0x8c]; virtual ~Sub_104451C0(); };
Sub_104451C0* make_104451C0() { return new Sub_104451C0[2]; }
void kill_104451C0(Sub_104451C0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 24 (0x104450E0) ---
namespace w24_104450E0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct Base {
    char pad[0x1d0 - 4];
    virtual ~Base();
    static void operator delete(void* p) { GMalloc->Free(p); }
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
struct __declspec(novtable) Der : public Base {
    virtual ~Der() {}
};
void force_vdd() {
    Der* a = new Der[4];
    delete[] a;
}
}
