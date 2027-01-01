/* 18 functions from 0x1044D060 to 0x1044DF40, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044D060) ---
namespace W48T3_1044D060_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044D060_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044D060 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044D640) ---
struct D_1044D640 : public Base { char pad[0x294 - sizeof(Base)]; D_1044D640() {} virtual ~D_1044D640() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044D970) ---
struct D_1044D970 : public Base { char pad[0x2c0 - sizeof(Base)]; D_1044D970() {} virtual ~D_1044D970() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x1044DAD0) ---
struct D_1044DAD0 : public Base { char pad[0x274 - sizeof(Base)]; D_1044DAD0() {} virtual ~D_1044DAD0() { ConditionalDestroy(); } };
} // namespace W48T3_1044D060
extern "C" void __cdecl w4t3_trig_1044D060(void* p) { W48T3_1044D060::D_1044D640 x_1044D640; delete (W48T3_1044D060::D_1044D640*)p; W48T3_1044D060::D_1044D970 x_1044D970; delete (W48T3_1044D060::D_1044D970*)p; W48T3_1044D060::D_1044DAD0 x_1044DAD0; delete (W48T3_1044D060::D_1044DAD0*)p; }
