/* 1 function from 0x11008BE0 to 0x11008C40, found by Ghidra. */
#include "common.h"

__declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall* _imp__SendMessageW)(void*, unsigned int, unsigned int, unsigned int);
extern "C" int (__stdcall* _imp__SendMessageA)(void*, unsigned int, unsigned int, unsigned int);

struct C_11008BE0 {
    int pad;
    void* hWnd;
    int func_11008BE0(int X, int Y);
};

int C_11008BE0::func_11008BE0(int X, int Y) {
    unsigned int r;
    if (GUnicodeOS)
        r = _imp__SendMessageW(hWnd, 0x1a9, 0, ((unsigned short)Y << 16) | (unsigned short)X);
    else
        r = _imp__SendMessageA(hWnd, 0x1a9, 0, ((unsigned short)Y << 16) | (unsigned short)X);
    if (r >> 16)
        return -1;
    return (unsigned short)r;
}
