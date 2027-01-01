/* 3 functions from 0x10441730 to 0x10441973, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10441910) ---
namespace repack_10441910 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10441910 : public UObject { public: char pad[0x270]; virtual ~Sub_10441910(); };
Sub_10441910* make_10441910() { return new Sub_10441910[2]; }
void kill_10441910(Sub_10441910* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10441730) ---
namespace W48T3V_10441730 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10441730::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10441730 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10441730) ---
struct D_10441730 : public Base { char pad[0x268 - sizeof(Base)]; D_10441730() {} virtual ~D_10441730() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10441820) ---
struct D_10441820 : public Base { char pad[0x2a0 - sizeof(Base)]; D_10441820() {} virtual ~D_10441820() { ConditionalDestroy(); } };
} // namespace W48T3V_10441730
extern "C" void __cdecl w4t3v_trig_10441730() { W48T3V_10441730::D_10441730* v_10441730 = new W48T3V_10441730::D_10441730[2]; delete[] v_10441730; W48T3V_10441730::D_10441820* v_10441820 = new W48T3V_10441730::D_10441820[2]; delete[] v_10441820; }
