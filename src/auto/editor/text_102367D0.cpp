/* 1 function from 0x102367D0 to 0x1023682C, found by Ghidra. */
#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
    __declspec(dllimport) const wchar_t * __thiscall GetFullName(wchar_t *Str) const;
    __declspec(dllimport) const wchar_t * __thiscall GetName(void) const;
};
class UClass : public UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t *Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError *GError;
extern const wchar_t D_102C23C4[];
extern const wchar_t D_102C23D0[];
