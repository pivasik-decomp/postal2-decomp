/* 547 functions from 0x105EBCF0 to 0x105ECCF0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 2 (0x105EBF60) ---
namespace c2w2_105ebf60 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }
struct FVirtBF60 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0;
    virtual int Check() = 0;
};
struct FLvl2 {
    char pad[0x3EC4];
    FVirtBF60* V;
};
struct FLvl1 {
    char pad[0x38];
    FLvl2* L2;
};
struct CBF60 {
    char pad[0x3C];
    FLvl1* L1;
    int target_fn();
};
int CBF60::target_fn() {
    guard(CBF60::target_fn);
    FVirtBF60* v = L1->L2->V;
    if (v && v->Check())
        return 1;
    return 0;
    unguard("CBF60::target_fn");
}
} // namespace c2w2_105ebf60
