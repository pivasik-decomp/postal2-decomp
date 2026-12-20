/* 1 function from 0x11006080 to 0x110060A4, found by Ghidra. */
#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, unsigned w, unsigned l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, unsigned w, unsigned l);

struct C {
    int pad0;
    void *hwnd;
    int func_11006080();
};
int C::func_11006080() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x184, 0, 0);
    return SendMessageA(hwnd, 0x184, 0, 0);
}
