/* 7 functions from 0x10508C40 to 0x10509B80, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 60 (0x105091A0) ---
namespace w60_105091A0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void vf2c(int a, void* b, const wchar_t* s);
};
extern __declspec(dllimport) FFeedbackContext* GWarn;
struct FVector { float x, y, z; };
struct Target {
    void setSize(float w, float h);
};
struct Level {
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
    virtual int vfA0(Target* t, FVector loc, int a, int b, int c);
};
struct S {
    unsigned char pad[0x84];
    Level* lvl;
    unsigned char pad2[0xe0 - 0x88];
    FVector loc;
    void init(Target* t, int b);
    void f(Target* t, int b);
};
void S::f(Target* t, int b) {
    try {
        init(t, b);
        t->setSize(36.0f, 78.0f);
        if (!lvl->vfA0(t, loc, 1, 0, 0))
            GWarn->vf2c(0, this, L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
