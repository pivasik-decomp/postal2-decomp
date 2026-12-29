/* 1 function from 0x1103B980 to 0x1103B9C3, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall* _imp__IsIconic)(void*);
extern "C" int (__stdcall* _imp__ShowWindow)(void*, int);

struct C_1103B980 {
    char pad0[4];
    void* hWnd;
    char pad1[0x24];
    int ShowState;
};

extern "C" void __fastcall func_1103B980(C_1103B980* self, int, int bShow) {
    self->ShowState = bShow;
    _imp__ShowWindow(self->hWnd, bShow ? (_imp__IsIconic(self->hWnd) ? 9 : 5) : 0);
}
