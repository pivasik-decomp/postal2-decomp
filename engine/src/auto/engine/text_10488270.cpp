/* 5 functions from 0x10488270 to 0x10488769, found by Ghidra. */
#include "common.h"
// --- repacked from text_10488270.obj (0x10488690) ---
__declspec(dllimport) s32 appRound(f32);
extern "C" f64 D_10656B98;
extern "C" f64 D_10656B88;
static inline s32 Clamp_10488690(s32 X, s32 Min, s32 Max) {
    return X < Min ? Min : (X < Max ? X : Max);
}
extern "C" void __stdcall func_10488690(f32 x, f32 y, f32 z, s32* ox, s32* oy, s32* oz) {
    *ox = Clamp_10488690(appRound((f32)((x + D_10656B98) * D_10656B88)), 0, 0x3fff);
    *oy = Clamp_10488690(appRound((f32)((y + D_10656B98) * D_10656B88)), 0, 0x3fff);
    *oz = Clamp_10488690(appRound((f32)((z + D_10656B98) * D_10656B88)), 0, 0x3fff);
}

// --- repacked from Worker 4 tcc Wave 54 (0x10488490) ---
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
namespace w54_10488490 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct S {
    S();
};
S* f() {
    try {
        void* p = GMalloc->Malloc(0x10014, L"s");
        return p ? new(p) S() : 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
