/* 1 function from 0x11007310 to 0x11007334, found by Ghidra. */
#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, unsigned w, unsigned l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, unsigned w, unsigned l);

struct C {
    int pad0;
    void *hwnd;
    int func_11007310();
};
int C::func_11007310() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x0, 0, 0);
    return SendMessageA(hwnd, 0x0, 0, 0);
}
