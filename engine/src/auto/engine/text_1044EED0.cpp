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
