/* 2 functions from 0x10444CA0 to 0x10444DDF, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 17 (0x10444D80) ---
namespace repack_10444D80 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class Base_10444D80 {
public:
    static void operator delete(void* p) { GMalloc->Free(p); }
    static void operator delete[](void* p) { GMalloc->Free(p); }
    virtual ~Base_10444D80() {}
};
Base_10444D80* make_10444D80() { return new Base_10444D80[2]; }
void kill_10444D80(Base_10444D80* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 24 (0x10444CA0) ---
namespace w24_10444CA0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct Base {
    char pad[0x1e4 - 4];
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
