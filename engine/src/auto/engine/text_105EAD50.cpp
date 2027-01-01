/* 3 functions from 0x105EAD50 to 0x105EBCF0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 5 (0x105EBB10) ---
namespace c2w5_105ebb10 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

enum EName { NAME_DevNet = 0x304 };
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(EName Event, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const wchar_t* Key, const wchar_t* Package, const wchar_t* LangExt = 0);
struct CBB10 {
    int target_fn(int a, int b, int c, int d, int e);
};
int CBB10::target_fn(int a, int b, int c, int d, int e) {
    guard(CBB10::target_fn);
    GLog->Logf(NAME_DevNet, LocalizeError(L"NetOpen", L"Engine"));
    return 0;
    unguard("CBB10::target_fn");
}
} // namespace c2w5_105ebb10
