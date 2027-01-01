/* 6 functions from 0x10448860 to 0x10448DCD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10448D70) ---
namespace repack_10448D70 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10448D70 : public UObject { public: char pad[0x50]; virtual ~Sub_10448D70(); };
Sub_10448D70* make_10448D70() { return new Sub_10448D70[2]; }
void kill_10448D70(Sub_10448D70* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10448860) ---
namespace W48T3V_10448860 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10448860::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10448860 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448980) ---
struct D_10448980 : public UObject { char pad[0x7c - sizeof(UObject)]; D_10448980() {} virtual ~D_10448980() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448B70) ---
struct D_10448B70 : public UObject { char pad[0x54 - sizeof(UObject)]; D_10448B70() {} virtual ~D_10448B70() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10448C60) ---
struct D_10448C60 : public Mid { char pad[0x54 - sizeof(Mid)]; D_10448C60() {} virtual ~D_10448C60() { ConditionalDestroy(); } };
} // namespace W48T3V_10448860
extern "C" void __cdecl w4t3v_trig_10448860() { W48T3V_10448860::D_10448980* v_10448980 = new W48T3V_10448860::D_10448980[2]; delete[] v_10448980; W48T3V_10448860::D_10448B70* v_10448B70 = new W48T3V_10448860::D_10448B70[2]; delete[] v_10448B70; W48T3V_10448860::D_10448C60* v_10448C60 = new W48T3V_10448860::D_10448C60[2]; delete[] v_10448C60; }

// --- repacked from Worker 4 tcc Wave 52 (0x10448A70) ---
namespace w52b_10448A70 {
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
struct Inner { unsigned char d[4]; ~Inner(); };
struct Mem { Inner X; ~Mem() {} };
class __declspec(dllimport) UObject { public: unsigned char pad_u[0x24]; virtual ~UObject(); int ConditionalDestroy(); static void operator delete(void* P, unsigned int S); };
class S : public UObject {
public:
    
    Mem M;
    unsigned char pad1[0x38 - 0x28 - 4];
    S();
    virtual ~S() { ConditionalDestroy(); }
    static void operator delete[](void* P) { GMalloc->Free(P); }
};
S::S() {}
S* mk(int n) { return new S[n]; }
}
