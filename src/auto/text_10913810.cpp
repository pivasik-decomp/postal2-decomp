/* 1 function from 0x10913810 to 0x10913829, found by Ghidra. */
#include "common.h"

#pragma optimize("", off)
class WDialog {
public:
    __declspec(dllimport) void __thiscall EndDialog(int result);
};
void __fastcall func_10913810(void** self) {
  ((WDialog *)self[0x10])->EndDialog(1);
}
