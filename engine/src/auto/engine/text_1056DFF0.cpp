/* 2 functions from 0x1056DFF0 to 0x1056E0EC, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x1056DFF0) ---
namespace w55_1056DFF0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    unsigned char pad_u[0x24];
    virtual void Destroy();
};
struct S : public UObject {
    unsigned char pad0[0x50 - 0x28];
    void* p50;
    void* p54;
    virtual void Destroy();
};
void S::Destroy() {
    try {
        if (p50) {
            GMalloc->Free(p50);
            p50 = 0;
        }
        if (p54) {
            GMalloc->Free(p54);
            p54 = 0;
        }
        UObject::Destroy();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
