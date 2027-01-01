/* 2 functions from 0x10447BC0 to 0x10447D0D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10447CB0) ---
namespace repack_10447CB0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10447CB0 : public UObject { public: char pad[0x48]; virtual ~Sub_10447CB0(); };
Sub_10447CB0* make_10447CB0() { return new Sub_10447CB0[2]; }
void kill_10447CB0(Sub_10447CB0* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10447BC0) ---
namespace W48T3V_10447BC0 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10447BC0::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10447BC0 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10447BC0) ---
struct D_10447BC0 : public UObject { char pad[0x38 - sizeof(UObject)]; D_10447BC0() {} virtual ~D_10447BC0() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
} // namespace W48T3V_10447BC0
extern "C" void __cdecl w4t3v_trig_10447BC0() { W48T3V_10447BC0::D_10447BC0* v_10447BC0 = new W48T3V_10447BC0::D_10447BC0[2]; delete[] v_10447BC0; }
