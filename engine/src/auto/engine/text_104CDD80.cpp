/* 3 functions from 0x104CDD80 to 0x104CE146, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x104CE0D0) ---
namespace repack_104CE0D0 {
#pragma pack(push, 4)

struct StageInfo { float Weight; int Count; };
extern "C" { extern StageInfo* D_107D9A30; }
struct Obj {
    char pad0[0x178];
    void* Sub;
    int MaxCount;
    int CurCount;
    int Stage;
    int Active;
    float LastProg;
    double Time;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
    virtual void va0() {} virtual void va4() {} virtual void va8() {} virtual void vac() {}
    virtual void vb0() {} virtual void vb4() {} virtual void vb8() {} virtual void vbc() {}
    virtual void vc0() {} virtual void vc4() {} virtual void vc8() {} virtual void vcc() {}
    virtual void vd0() {} virtual void vd4() {} virtual void vd8() {} virtual void vdc() {}
    virtual void ve0() {} virtual void ve4() {} virtual void ve8() {} virtual void vec() {}
    virtual void vf0() {} virtual void vf4() {} virtual void vf8(float);
    void func_104CE0D0(int InStage);
};
void Obj::func_104CE0D0(int InStage) {
    if (!Sub) return;
    Stage = InStage;
    CurCount = 0;
    Time = 0.0;
    LastProg = 0.0f;
    for (int i = 0; i < Stage; i++)
        LastProg += D_107D9A30[i].Weight;
    if (Stage > 0)
        vf8(LastProg);
}

#pragma pack(pop)
}

// --- repacked from Worker 4 tcc Wave 63 (0x104CDD80) ---
namespace w63_104CDD80 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit& operator=(const TCHAR* Other);
};
void* __cdecl f_4C1F30(void* p);
void __fastcall f_R13(int, int, void* p, const TCHAR* s, int a3, int a4) {
    GUARD
    if (!p) appFailAssert("p", "f", 0xa02);
    char* obj = (char*)f_4C1F30(p);
    *(FStringNoInit*)(obj + 0x11c) = s;
    *(int*)(obj + 0x118) = a4;
    *(int*)(obj + 0x128) = a3;
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
