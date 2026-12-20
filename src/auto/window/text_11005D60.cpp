/* 1 function from 0x11005D60 to 0x11005D84, found by Ghidra. */
#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, unsigned w, unsigned l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, unsigned w, unsigned l);

struct C {
    int pad0;
    void *hwnd;
    int func_11005D60();
};
int C::func_11005D60() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0xffffffff, 0, 0);
    return SendMessageA(hwnd, 0xffffffff, 0, 0);
}
