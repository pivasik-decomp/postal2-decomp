/* 5 functions from 0x10482960 to 0x10482EF7, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 13 (0x10482D20) ---
namespace w4_tcc13_0x10482D20 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Vec { float x, y, z; };
    void __stdcall f(Vec* v, float x, float y, float z) {
        try {
            v->x = x;
            v->y = y;
            v->z = z;
        } catch (wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"w4_tcc13_0x10482D20"); throw; }
    }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x10482A80) ---
namespace w44_10482A80 {
struct Vec { float x, y, z; };
void __stdcall f(Vec* out, float x, float y, float z) { try { float s = 3.14f; out->x = x * s; out->y = y * s; out->z = z * s; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_10482A80"); throw; } }
}
