/* 2 functions from 0x10245BE0 to 0x10245D35, found by Ghidra. */
#include "common.h"

enum EName { NAME_None = 0 };
class UClass;
class UObject {
public:
    __declspec(dllimport) UClass * __thiscall GetClass(void) const;
    __declspec(dllimport) const wchar_t * __thiscall GetName(void) const;
};
class UClass : public UObject {};
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(EName Event, const wchar_t *Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice *GLog;
extern const wchar_t D_102C5B24[];

struct TFieldIter {
    void *unk0;
    u8 *Field;
    void D_10201B54(void *);
    void D_10203378(void);
};

extern "C" int __cdecl D_10203229(void *);
extern "C" int __cdecl D_102030AD(void *);
extern "C" int __cdecl D_10201785(void *);
