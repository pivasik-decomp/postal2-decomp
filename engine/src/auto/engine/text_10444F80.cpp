/* 2 functions from 0x10444F80 to 0x104450C1, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 16 (0x10445060) ---
namespace repack_10445060 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class Base_10445060 {
public:
    static void operator delete(void* p) { GMalloc->Free(p); }
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10445060 : public Base_10445060 { public: char pad[0x1b4]; virtual ~Sub_10445060(); };
Sub_10445060* make_10445060() { return new Sub_10445060[2]; }
void kill_10445060(Sub_10445060* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 24 (0x10444F80) ---
namespace w24_10444F80 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct Base {
    char pad[0x1d4 - 4];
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
