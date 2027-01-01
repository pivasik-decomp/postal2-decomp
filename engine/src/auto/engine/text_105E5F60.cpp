/* 2 functions from 0x105E5F60 to 0x105E6083, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 5 (0x105E5F60) ---
namespace c2w5_105e5f60 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) { if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
struct FSub5F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void Clear();
    virtual void Update(float DeltaTime);
    char pad[0x34];
    int Active;
};
struct C5F60 {
    char pad[0x88];
    FSub5F60* Sub;
    void target_fn(float DeltaTime);
};
void C5F60::target_fn(float DeltaTime) {
    guard(C5F60::target_fn);
#line 95
    check(Sub);
#line 96
    check(Sub->Active);
    Sub->Update(DeltaTime);
    Sub->Clear();
    unguard("C5F60::target_fn");
}
} // namespace c2w5_105e5f60
