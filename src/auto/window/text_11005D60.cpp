#include "common.h"

__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void *hwnd, unsigned msg, int w, int l);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void *hwnd, unsigned msg, int w, int l);

struct C {
    int pad0;
    void *hwnd;
    int func_11005D60();
};
int C::func_11005D60() {
    if (GUnicodeOS) return SendMessageW(hwnd, 0x185, 0x0, -1);
    return SendMessageA(hwnd, 0x185, 0x0, -1);
}
