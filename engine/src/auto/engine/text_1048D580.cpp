/* 2 functions from 0x1048D580 to 0x1048D6D3, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1048D670) ---
namespace repack_1048D670 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1048D670 : public UObject { public: char pad[0x454]; virtual ~Sub_1048D670(); };
Sub_1048D670* make_1048D670() { return new Sub_1048D670[2]; }
void kill_1048D670(Sub_1048D670* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x1048D580) ---
namespace W48T3V_1048D580 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_1048D580::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_1048D580 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1048D580) ---
struct D_1048D580 : public UObject { char pad[0x64 - sizeof(UObject)]; D_1048D580() {} virtual ~D_1048D580() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
} // namespace W48T3V_1048D580
extern "C" void __cdecl w4t3v_trig_1048D580() { W48T3V_1048D580::D_1048D580* v_1048D580 = new W48T3V_1048D580::D_1048D580[2]; delete[] v_1048D580; }
