/* 11 functions from 0x104A33F0 to 0x104A43D5, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 49 (0x104A35C0) ---
namespace w49b_104A35C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FString {
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) ~FString();
    char pad[0xc];
};
FString __stdcall f() {
    try { return FString(L"s"); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 50 (0x104A34E0) ---
namespace w50b_104A34E0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMalloc { virtual void d0(); virtual void d1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
struct UObject { __declspec(dllimport) virtual void Destroy(); char pad[0x30]; };
struct S : public UObject {
    void* p[2];
    void f();
};
void S::f() {
    try {
        UObject::Destroy();
        for (unsigned int i = 0; i < 2; i++) {
            if (p[i]) {
                GMalloc->Free(p[i]);
                p[i] = 0;
            }
        }
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
