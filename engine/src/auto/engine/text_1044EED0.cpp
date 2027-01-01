/* 27 functions from 0x1044EED0 to 0x1044FED0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044EED0) ---
namespace W48T3_1044EED0_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044EED0_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044EED0 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044F7E0) ---
struct D_1044F7E0 : public Base { char pad[0x8c - sizeof(Base)]; D_1044F7E0() {} virtual ~D_1044F7E0() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044F870) ---
struct D_1044F870 : public Base { char pad[0x88 - sizeof(Base)]; D_1044F870() {} virtual ~D_1044F870() { ConditionalDestroy(); } };
} // namespace W48T3_1044EED0
extern "C" void __cdecl w4t3_trig_1044EED0(void* p) { W48T3_1044EED0::D_1044F7E0 x_1044F7E0; delete (W48T3_1044EED0::D_1044F7E0*)p; W48T3_1044EED0::D_1044F870 x_1044F870; delete (W48T3_1044EED0::D_1044F870*)p; }

// --- repacked from Worker 4 tcc Wave 23 (0x1044F110, 0x1044F1B0, 0x1044F6D0) ---
namespace w23_1044EED0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray();
};
struct FMatrix {
    char pad[0x40];
    __declspec(dllimport) ~FMatrix();
};
struct FString {
    char pad[0x0c];
    __declspec(dllimport) ~FString();
};
extern "C" void __stdcall w23_helper_103D77D0(int a, int b);
struct TArrB2 : public FArray {
    ~TArrB2() { w23_helper_103D77D0(0, ArrayNum); }
};
struct Mid2 : public TArrB2 {
    ~Mid2() {}
};
struct HolderB2 {
    Mid2 M;
    void operator delete(void* p) { GMalloc->Free(p); }
    ~HolderB2() {}
    void* sdd(unsigned int flags);
};
void* HolderB2::sdd(unsigned int flags) {
    this->~HolderB2();
    if (flags & 1) operator delete(this);
    return this;
}
struct BaseMat {
    void* vtbl;
    int x;
    FMatrix M;
    void operator delete(void* p) { GMalloc->Free(p); }
    ~BaseMat() {}
    void* sdd(unsigned int flags);
};
void* BaseMat::sdd(unsigned int flags) {
    this->~BaseMat();
    if (flags & 1) operator delete(this);
    return this;
}
struct BaseStr {
    void* vtbl;
    FString S;
    void operator delete(void* p) { GMalloc->Free(p); }
    ~BaseStr() {}
    void* sdd(unsigned int flags);
};
void* BaseStr::sdd(unsigned int flags) {
    this->~BaseStr();
    if (flags & 1) operator delete(this);
    return this;
}
}
