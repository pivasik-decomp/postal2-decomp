/* 20 functions from 0x1044C060 to 0x1044D060, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044C060) ---
namespace W48T3_1044C060_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044C060_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044C060 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044C060) ---
struct D_1044C060 : public Base { char pad[0x268 - sizeof(Base)]; D_1044C060() {} virtual ~D_1044C060() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044CC50) ---
struct D_1044CC50 : public Base { char pad[0x270 - sizeof(Base)]; D_1044CC50() {} virtual ~D_1044CC50() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044CE60) ---
struct D_1044CE60 : public Base { char pad[0x2c4 - sizeof(Base)]; D_1044CE60() {} virtual ~D_1044CE60() { ConditionalDestroy(); } };
} // namespace W48T3_1044C060
extern "C" void __cdecl w4t3_trig_1044C060(void* p) { W48T3_1044C060::D_1044C060 x_1044C060; delete (W48T3_1044C060::D_1044C060*)p; W48T3_1044C060::D_1044CC50 x_1044CC50; delete (W48T3_1044C060::D_1044CC50*)p; W48T3_1044C060::D_1044CE60 x_1044CE60; delete (W48T3_1044C060::D_1044CE60*)p; }
