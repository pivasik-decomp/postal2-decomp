/* 3 functions from 0x10446DA0 to 0x10447013, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10446FB0) ---
namespace repack_10446FB0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10446FB0 : public UObject { public: char pad[0xfb0]; virtual ~Sub_10446FB0(); };
Sub_10446FB0* make_10446FB0() { return new Sub_10446FB0[2]; }
void kill_10446FB0(Sub_10446FB0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 24 (0x10446E90) ---
namespace w24_10446E90 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct MemC {
    char pad[0x0c];
    ~MemC();
};
struct UObject {
    char pad[0x28 - 4];
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    virtual ~UBase();
};
struct UDer : public UBase {
    int unk28;
    MemC m;
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* a = new UDer[4];
    delete[] a;
}
}

// --- repacked from Worker 4 tcc Wave 48 (0x10446DA0) ---
namespace w48c_10446DA0 {
struct FMalloc { virtual void d0(); virtual void d1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
    char pad[0x24];
};
struct D : public UObject {
    char pad[0x74];
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
D* mk(int n) { return new D[n]; }
}
