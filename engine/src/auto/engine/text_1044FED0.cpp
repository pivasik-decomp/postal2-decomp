/* 21 functions from 0x1044FED0 to 0x10450E90, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 3 (0x1044FED0) ---
namespace W48T3_1044FED0_M {
class FMalloc { public: virtual void* Malloc(unsigned int, const wchar_t*)=0; virtual void* Realloc(void*, unsigned int, const wchar_t*)=0; virtual void Free(void*)=0; };
}
extern __declspec(dllimport) W48T3_1044FED0_M::FMalloc* GMalloc;
inline void operator delete[](void* Object) { GMalloc->Free(Object); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* Object, unsigned int Size);
};
namespace W48T3_1044FED0 {
struct Base : public UObject { virtual ~Base(); };
struct Mid : public UObject { virtual ~Mid() { ConditionalDestroy(); } };
// --- repacked from Worker 4 tcc Wave 3 (0x10450660) ---
struct D_10450660 : public Base { char pad[0xe0 - sizeof(Base)]; D_10450660() {} virtual ~D_10450660() { ConditionalDestroy(); } };
} // namespace W48T3_1044FED0
extern "C" void __cdecl w4t3_trig_1044FED0(void* p) { W48T3_1044FED0::D_10450660 x_10450660; delete (W48T3_1044FED0::D_10450660*)p; }
