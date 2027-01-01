/* 2 functions from 0x10495CA0 to 0x10495D42, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 11 (0x10495CA0) ---
namespace w4_tcc11_0x10495CA0 {
    struct Tag {};
    struct __declspec(dllimport) UObject { UObject(); virtual ~UObject(); };
    struct __declspec(dllimport) FString { FString(); ~FString(); };
    struct Mid : UObject { char pad[0x34 - 4]; FString m; Mid() {} };
    struct D : Mid { D() {} };
}
inline void* operator new(unsigned int, w4_tcc11_0x10495CA0::Tag, void* p) { return p; }
namespace w4_tcc11_0x10495CA0 {
    void ic(void* X) { new(Tag(), X) D(); }
}
