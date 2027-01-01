/* 2 functions from 0x1044A420 to 0x1044A593, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1044A530) ---
namespace repack_1044A530 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1044A530 : public UObject { public: char pad[0xbc]; virtual ~Sub_1044A530(); };
Sub_1044A530* make_1044A530() { return new Sub_1044A530[2]; }
void kill_1044A530(Sub_1044A530* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x1044A420) ---
namespace W48T3V_1044A420 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_1044A420::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_1044A420 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044A420) ---
struct D_1044A420 : public Mid { char pad[0x58 - sizeof(Mid)]; D_1044A420() {} virtual ~D_1044A420() { ConditionalDestroy(); } };
} // namespace W48T3V_1044A420
extern "C" void __cdecl w4t3v_trig_1044A420() { W48T3V_1044A420::D_1044A420* v_1044A420 = new W48T3V_1044A420::D_1044A420[2]; delete[] v_1044A420; }
