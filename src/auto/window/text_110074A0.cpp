#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, int w, int l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, int w, int l);

struct C {
    int pad0;
    void *hwnd;
    int func_110074A0(int w, int l);
};
int C::func_110074A0(int w, int l) {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x191, w, l);
    return SendMessageA(hwnd, 0x191, w, l);
}
