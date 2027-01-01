/* 6 functions from 0x10446030 to 0x1044656D, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10446510) ---
namespace repack_10446510 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10446510 : public UObject { public: char pad[0x40]; virtual ~Sub_10446510(); };
Sub_10446510* make_10446510() { return new Sub_10446510[2]; }
void kill_10446510(Sub_10446510* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 3 (0x10446030) ---
namespace W48T3V_10446030 {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3V_10446030::FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3V_10446030 {
struct Base : public UObject { virtual ~Base(); static void operator delete[](void* p) { ::GMalloc->Free(p); } };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10446030) ---
struct D_10446030 : public UObject { char pad[0x30 - sizeof(UObject)]; D_10446030() {} virtual ~D_10446030() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10446120) ---
struct D_10446120 : public Mid { char pad[0x38 - sizeof(Mid)]; D_10446120() {} virtual ~D_10446120() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10446320) ---
struct D_10446320 : public UObject { char pad[0x34 - sizeof(UObject)]; D_10446320() {} virtual ~D_10446320() { ConditionalDestroy(); } static void operator delete[](void* p) { ::GMalloc->Free(p); } };
} // namespace W48T3V_10446030
extern "C" void __cdecl w4t3v_trig_10446030() { W48T3V_10446030::D_10446030* v_10446030 = new W48T3V_10446030::D_10446030[2]; delete[] v_10446030; W48T3V_10446030::D_10446120* v_10446120 = new W48T3V_10446030::D_10446120[2]; delete[] v_10446120; W48T3V_10446030::D_10446320* v_10446320 = new W48T3V_10446030::D_10446320[2]; delete[] v_10446320; }
