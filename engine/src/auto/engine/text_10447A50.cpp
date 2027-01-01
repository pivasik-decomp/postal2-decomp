/* 2 functions from 0x10447A50 to 0x10447B9D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10447B40) ---
namespace repack_10447B40 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10447B40 : public UObject { public: char pad[0x4c]; virtual ~Sub_10447B40(); };
Sub_10447B40* make_10447B40() { return new Sub_10447B40[2]; }
void kill_10447B40(Sub_10447B40* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 23 (0x10447A50) ---
namespace w23_10447A50 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UDer : public UObject {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* a = new UDer[4];
    delete[] a;
}
}
