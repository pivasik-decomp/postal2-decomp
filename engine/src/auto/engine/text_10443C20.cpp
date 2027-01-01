/* 5 functions from 0x10443C20 to 0x104440B3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10444050) ---
namespace repack_10444050 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10444050 : public UObject { public: char pad[0x378]; virtual ~Sub_10444050(); };
Sub_10444050* make_10444050() { return new Sub_10444050[2]; }
void kill_10444050(Sub_10444050* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10443C20) ---
namespace W48T3V_10443C20 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10443C20::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10443C20 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10443C20) ---
struct D_10443C20 : public Base { char pad[0x294 - sizeof(Base)]; D_10443C20() {} virtual ~D_10443C20() { ConditionalDestroy(); } };
} // namespace W48T3V_10443C20
extern "C" void __cdecl w4t3v_trig_10443C20() { W48T3V_10443C20::D_10443C20* v_10443C20 = new W48T3V_10443C20::D_10443C20[2]; delete[] v_10443C20; }

// --- repacked from Worker 4 tcc Wave 23 (0x10443E30) ---
namespace w23_10443E30 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x268 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x10443F40) ---
namespace w23_10443F40 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x27c - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}
