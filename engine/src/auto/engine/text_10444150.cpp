/* 2 functions from 0x10444150 to 0x104442A3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10444240) ---
namespace repack_10444240 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10444240 : public UObject { public: char pad[0x2b4]; virtual ~Sub_10444240(); };
Sub_10444240* make_10444240() { return new Sub_10444240[2]; }
void kill_10444240(Sub_10444240* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10444150) ---
namespace W48T3V_10444150 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10444150::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10444150 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10444150) ---
struct D_10444150 : public Base { char pad[0x2c0 - sizeof(Base)]; D_10444150() {} virtual ~D_10444150() { ConditionalDestroy(); } };
} // namespace W48T3V_10444150
extern "C" void __cdecl w4t3v_trig_10444150() { W48T3V_10444150::D_10444150* v_10444150 = new W48T3V_10444150::D_10444150[2]; delete[] v_10444150; }
