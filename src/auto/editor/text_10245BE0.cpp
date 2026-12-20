/* 2 functions from 0x10245BE0 to 0x10245D35, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C5B08[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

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

void func_10245BE0(u8 *arg0, void *arg1, u8 *arg2) {
    try {
        TFieldIter It;
        It.D_10201B54(arg1);
        while (It.Field != NULL) {
            for (int i = 0; i < *(int *)(It.Field + 0x34); i++) {
                UObject **p = (UObject **)(*(int *)(It.Field + 0x38) * i + *(int *)(It.Field + 0x48) + arg2);
                if (D_10203229(It.Field)) {
                    if (D_102030AD(*p)) {
                        int j;
                        for (j = 0; j < *(int *)(arg0 + 0x30); j++) {
                            if ((*(UObject ***)(arg0 + 0x2c))[j] == *p) {
                                break;
                            }
                        }
                        if (j == *(int *)(arg0 + 0x30)) {
                            GLog->Logf((EName)0x2f8, D_102C5B24, (*p)->GetClass()->GetName());
                            *p = NULL;
                        }
                    }
                } else if (D_10201785(It.Field)) {
                    func_10245BE0(arg0, *(void **)(It.Field + 0x6c), (u8 *)p);
                }
            }
            It.Field = *(u8 **)(It.Field + 0x2c);
            It.D_10203378();
        }
    } catch (const wchar_t *Err) {
        throw Err;
    }
}

void func_10245D19(void) {
    appUnwindf(D_102BAF48, D_102C5B08);
    func_102A1CBA(0, 0);
    __assume(0);
}
