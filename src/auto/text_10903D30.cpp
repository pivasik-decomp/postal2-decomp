/* 1 function from 0x10903D30 to 0x10903D70, found by Ghidra. */
#include "common.h"

extern "C" char D_10922570[];
extern "C" char D_1092257C[];

class FExec {
public:
    void* vptr;
    __declspec(dllimport) FExec();
};

class FNotifyHook {
public:
    void* vptr;
    __declspec(dllimport) FNotifyHook();
};

struct func_10903D30 : FExec, FNotifyHook {
    int extra;
    func_10903D30();
};

func_10903D30::func_10903D30() {
    FExec::vptr = D_10922570;
    FNotifyHook::vptr = D_1092257C;
    extra = 0;
}
