/* 5 functions from 0x1057DC50 to 0x1057E6E0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 66 (0x1057E460) ---
namespace w66_1057E460 {
typedef wchar_t TCHAR;
enum EName { NAME_Log = 0x2f8 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" __declspec(dllimport) int GIsEditor;
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
struct UObject {
    __declspec(dllimport) const TCHAR* GetName() const;
    void __thiscall helper_1046B310(int b);
    void __thiscall Func(int a, int b);
};
void UObject::Func(int a, int b) {
    try {
        if (GIsEditor) {
            GLog->Logf(NAME_Log, L"msg %s", GetName());
        } else {
            helper_1046B310(b);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w66_1057E460
