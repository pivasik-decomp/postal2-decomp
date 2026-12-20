/* 1 function from 0x10913810 to 0x10913829, found by Ghidra. */
#include "common.h"

#pragma optimize("", off)
class WDialog {
public:
    __declspec(dllimport) void __thiscall EndDialog(int result);
};
struct C_10913810 {
    char pad0[0x40];
    WDialog *dlg;
};
#pragma optimize("", off)
void __fastcall func_10913810(C_10913810 *self) {
  self->dlg->EndDialog(1);
}
