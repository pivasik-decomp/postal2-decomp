/* 2 functions from 0x110176F0 to 0x1101778E, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104EC68[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

class WItem {
public:
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void *Destroy(u32 Flags) = 0;
};

class FArray {
public:
    WItem **Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_110176F0 {
public:
    u8 pad[0x30];
    FArray Items;
    void func_110176F0(void);
};

void C_110176F0::func_110176F0(void) {
    try {
        for (int i = 0; i < Items.ArrayNum; i++) {
            if (Items.Data[i]) {
                Items.Data[i]->Destroy(1);
            }
        }
        Items.Empty(4, 0);
    } catch (const wchar_t *Err) {
        throw Err;
    }
}

void func_11017772(void) {
    appUnwindf(D_1104B774, D_1104EC68);
    func_1103DB1C(0, 0);
    __assume(0);
}
