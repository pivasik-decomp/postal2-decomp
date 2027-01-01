/* 5 functions from 0x1045C210 to 0x1045C472, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 11 (0x1045C280) ---
namespace w4_tcc11_0x1045C280 {
    struct Tag {};
    struct __declspec(dllimport) UObject { UObject(); virtual ~UObject(); };
    struct __declspec(dllimport) FStringNoInit { FStringNoInit(); ~FStringNoInit(); };
    struct Mid : UObject { Mid() {} };
    struct D : Mid { char pad[0x38 - 4]; FStringNoInit m; D() {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045C280::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045C280 {
    void ic(void* X) { new(Tag(), X) D(); }
}

// --- repacked from Worker 4 tcc Wave 11 (0x1045C310) ---
namespace w4_tcc11_0x1045C310 {
    struct Tag {};
    enum ENoInit { E_NoInit = 0 };
    struct __declspec(dllimport) FArray { FArray(ENoInit); ~FArray(); };
    struct TArr : FArray {
        TArr(ENoInit e) : FArray(e) {}
    };
    struct Base { Base(); virtual ~Base(); };
    struct Mid : Base { Mid() {} };
    struct D : Mid { char pad[0x40 - 4]; TArr m; D() : m(E_NoInit) {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x1045C310::Tag, void* p) { return p; }
namespace w4_tcc11_0x1045C310 {
    void ic(void* X) { new(Tag(), X) D(); }
}
// --- repacked from Worker 4 tcc Wave 35 (0x1045C3B0) ---
struct _w35_t_1045C3B0 {};
inline void* __cdecl operator new(unsigned int, _w35_t_1045C3B0, void* p) { return p; }
namespace w35_1045C3B0 {
struct UObject {
    __declspec(dllimport) UObject();
    __declspec(dllimport) virtual ~UObject();
    char pad[0x24];
};
struct FBox {
    char b[0x1c];
    __declspec(dllimport) FBox(int);
};
struct FSphere {
    char s[0x10];
    __declspec(dllimport) FSphere(int);
};
struct Mid : UObject {
    FBox box;
    FSphere sph;
    Mid() : box(0), sph(0) {}
};
struct D : Mid {
    int x;
    D() : x(0) {}
};
void make_it(void* p) { new (_w35_t_1045C3B0(), p) D(); }
}
