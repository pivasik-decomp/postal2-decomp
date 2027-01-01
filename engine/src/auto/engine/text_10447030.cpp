/* 2 functions from 0x10447030 to 0x1044719D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10447140) ---
namespace repack_10447140 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10447140 : public UObject { public: char pad[0x3c]; virtual ~Sub_10447140(); };
Sub_10447140* make_10447140() { return new Sub_10447140[2]; }
void kill_10447140(Sub_10447140* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10447030) ---
namespace W48T3V_10447030 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10447030::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10447030 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10447030) ---
struct D_10447030 : public Mid { char pad[0x34 - sizeof(Mid)]; D_10447030() {} virtual ~D_10447030() { ConditionalDestroy(); } };
} // namespace W48T3V_10447030
extern "C" void __cdecl w4t3v_trig_10447030() { W48T3V_10447030::D_10447030* v_10447030 = new W48T3V_10447030::D_10447030[2]; delete[] v_10447030; }
