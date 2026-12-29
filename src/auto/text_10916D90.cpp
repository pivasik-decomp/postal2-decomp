#include "common.h"
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);

extern "C" int __stdcall func_10916D90(int hwnd, int msg, int wparam, int lparam) {
    if (msg == 2) {
        PostQuitMessage(0);
    }
    return 0;
}
