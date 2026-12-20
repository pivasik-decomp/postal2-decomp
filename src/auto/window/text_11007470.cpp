#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, int w, int l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, int w, int l);

struct C {
    int pad0;
    void *hwnd;
    int func_11007470();
};
int C::func_11007470() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x190, 0x0, 0x0);
    return SendMessageA(hwnd, 0x190, 0x0, 0x0);
}
