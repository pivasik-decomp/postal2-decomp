#include "common.h"
extern "C" int g_notify_11033AF0;
extern "C" char nidw_11033AF0[];
extern "C" char nida_11033AF0[];
extern "C" int (__stdcall* fn_w_11033AF0)(unsigned int, void*);
extern "C" __declspec(dllimport) int __stdcall Shell_NotifyIconA(unsigned int, void*);
__declspec(dllimport) extern int GUnicodeOS;
extern "C" void __cdecl func_11033AF0() {
    if (g_notify_11033AF0) {
        if (GUnicodeOS)
            fn_w_11033AF0(2, nidw_11033AF0);
        else
            Shell_NotifyIconA(2, nida_11033AF0);
    }
}
