/* 4 functions from 0x104DDAB0 to 0x104DE680, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 64 (0x104DE160) ---
namespace w64_104DE160 {
typedef wchar_t TCHAR;
typedef int UBOOL;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct FVector { float x, y, z; };
struct FMemStack {};
extern __declspec(dllimport) FMemStack GMem;
struct __declspec(dllimport) FMemMark {
    void* p1; void* p2; void* p3;
    FMemMark(FMemStack& InMem);
    void Pop();
};
struct Out46 { char d[0x30]; };
struct S46 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual Out46* call_d4(FMemStack& Mem, FVector a, FVector b, int c, int d, int e, int f, int g);
    UBOOL f_R46(Out46& out, FVector a, FVector b, int c, int d);
};
UBOOL S46::f_R46(Out46& out, FVector a, FVector b, int c, int d) {
    GUARD
    FMemMark Mark(GMem);
    Out46* p = call_d4(GMem, a, b, c, d, 1, 1, 1);
    if (!p) {
        Mark.Pop();
        return 0;
    }
    out = *p;
    Mark.Pop();
    return 1;
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
