/* 4 functions from 0x105524F0 to 0x105532F0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x105524F0) ---
#ifndef W63_PLACEMENT_NEW
#define W63_PLACEMENT_NEW
inline void* operator new(unsigned int, void* p) { return p; }
#endif
namespace w63_105524F0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct FVector { float x, y, z; };
struct FArray { int add(); };
void* __cdecl op_new(unsigned int sz, FArray& arr);
struct Elem32 { Elem32(FVector v, int c); };
struct Color32 { int v; Color32* get(Color32* out); };
struct S32 {
    int pad;
    FArray arr;
    void f_R32(FVector a, FVector b, Color32 c);
};
void S32::f_R32(FVector a, FVector b, Color32 c) {
    GUARD
    Color32 tmp;
    c = *c.get(&tmp);
    new(op_new(0x10, arr)) Elem32(a, c.v);
    new(op_new(0x10, arr)) Elem32(b, c.v);
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
