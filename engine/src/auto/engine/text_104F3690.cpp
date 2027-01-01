/* 2 functions from 0x104F3690 to 0x104F3900, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104F3840) ---
namespace w43_104F3840 {
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(int); virtual void v27();
    char pad[0x118]; int m;
    void __thiscall b0();
    void f();
};
void S::f() { try { b0(); v27(); v26(m); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104F3840"); throw; } }
}
