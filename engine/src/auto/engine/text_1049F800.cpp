/* 2 functions from 0x1049F800 to 0x104A0097, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 17 (0x104A0040) ---
namespace repack_104A0040 {
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
};
class FOutputDevice { public: __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...); };
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern UClass cls_104A0040;
extern const wchar_t s_none[];
extern const wchar_t s_fmt[];
UObject* func_104A0040(UObject* Src) {
    if (!Src || !Src->IsA(&cls_104A0040))
        GError->Logf(s_fmt, Src ? Src->GetFullName(0) : s_none, ((UObject*)&cls_104A0040)->GetName());
    return Src;
}
}
