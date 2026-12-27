/* 1 function from 0x11022EE0 to 0x11022F59, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__PostMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__PostMessageA)(int,int,int,int);
extern "C" short (__stdcall *_imp__GetKeyState)(int);
void __fastcall func_11022EE0(char* self,void*,int unused,int key){if(key==9){int h=*(int*)(self+0xc);if(GUnicodeOS)_imp__PostMessageW(h,0x100,(_imp__GetKeyState(0x10)&0x8000)?0x26:0x28,0);else _imp__PostMessageA(h,0x100,(_imp__GetKeyState(0x10)&0x8000)?0x26:0x28,0);}}
