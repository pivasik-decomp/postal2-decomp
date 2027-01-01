/* 20 functions from 0x1044B0E0 to 0x1044C060, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044B0E0) ---
namespace W48T3_1044B0E0_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044B0E0_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044B0E0 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B530) ---
struct D_1044B530 : public Base { char pad[0x2c0 - sizeof(Base)]; D_1044B530() {} virtual ~D_1044B530() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B670) ---
struct D_1044B670 : public Base { char pad[0x2c4 - sizeof(Base)]; D_1044B670() {} virtual ~D_1044B670() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B700) ---
struct D_1044B700 : public Base { char pad[0x670 - sizeof(Base)]; D_1044B700() {} virtual ~D_1044B700() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B930) ---
struct D_1044B930 : public Base { char pad[0x268 - sizeof(Base)]; D_1044B930() {} virtual ~D_1044B930() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044B9C0) ---
struct D_1044B9C0 : public Base { char pad[0x2a0 - sizeof(Base)]; D_1044B9C0() {} virtual ~D_1044B9C0() { ConditionalDestroy(); } };
} // namespace W48T3_1044B0E0
extern "C" void __cdecl w4t3_trig_1044B0E0(void* p) { W48T3_1044B0E0::D_1044B530 x_1044B530; delete (W48T3_1044B0E0::D_1044B530*)p; W48T3_1044B0E0::D_1044B670 x_1044B670; delete (W48T3_1044B0E0::D_1044B670*)p; W48T3_1044B0E0::D_1044B700 x_1044B700; delete (W48T3_1044B0E0::D_1044B700*)p; W48T3_1044B0E0::D_1044B930 x_1044B930; delete (W48T3_1044B0E0::D_1044B930*)p; W48T3_1044B0E0::D_1044B9C0 x_1044B9C0; delete (W48T3_1044B0E0::D_1044B9C0*)p; }
