/* 15 functions from 0x1048DCA0 to 0x1048E6CF, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x1048DCA0) ---
namespace w23_1048DCA0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x74 - 4];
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
// --- repacked from Worker 4 tcc Wave 35 (0x1048E410) ---
namespace w35_1048E410 {
struct UObject {
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
    char pad[0x30];
};
struct FString {
    int a, b, c;
    __declspec(dllimport) ~FString();
};
struct D : UObject {
    FString s;
    char pad2[0x414];
    virtual ~D();
};
D::~D() {
    ConditionalDestroy();
}
}

// --- repacked from Worker 4 tcc Wave 48 (0x1048E270) ---
namespace w48_1048E270 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    char pad[0x24];
};
struct B : public UObject {
    char pad[0x3c];
    virtual ~B() { ConditionalDestroy(); }
};
struct V { virtual void v(); };
struct D : public B, public V {
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}

// --- repacked from Worker 4 tcc Wave 48 (0x1048E1A0) ---
namespace w48_1048E1A0 {
struct UObject {
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    char pad[0x24];
};
struct FString { __declspec(dllimport) ~FString(); char pad[0xc]; };
struct B : public UObject {
    char pad0[0xc];
    FString s;
    char pad1[0x418];
    virtual ~B() { ConditionalDestroy(); }
};
struct D : public B {
    virtual ~D();
};
D::~D() { ConditionalDestroy(); }
}
