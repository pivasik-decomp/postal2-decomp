/* 1 function from 0x110060B0 to 0x110060D4, found by Ghidra. */
#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, unsigned w, unsigned l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, unsigned w, unsigned l);

struct C {
    int pad0;
    void *hwnd;
    int func_110060B0();
};
int C::func_110060B0() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x0, 0, 0);
    return SendMessageA(hwnd, 0x0, 0, 0);
}
