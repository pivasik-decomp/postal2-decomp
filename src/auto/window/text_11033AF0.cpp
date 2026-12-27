/* 1 function from 0x11033AF0 to 0x11033B1F, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__Shell_NotifyIconA)(int,void*);
extern int D_11075CB4;extern char D_11075CC0[],D_11076080[];extern int (__stdcall *D_11075C5C)(int,void*);
void func_11033AF0(){if(D_11075CB4){if(GUnicodeOS)D_11075C5C(2,D_11075CC0);else _imp__Shell_NotifyIconA(2,D_11076080);}}
