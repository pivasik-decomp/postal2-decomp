/* 2 functions from 0x105E5AB0 to 0x105E5B53, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 3 (0x105E5AB0) ---
namespace c2w3_105e5ab0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CRet0_0 {
    int target_fn();
};
int CRet0_0::target_fn() {
    guard(CRet0_0::target_fn);
    return 0;
    unguard("CRet0_0::target_fn");
}
} // namespace c2w3_105e5ab0
