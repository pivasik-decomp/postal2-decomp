/* 1 function from 0x11022E00 to 0x11022EB3, found by Ghidra. */
#include "common.h"

#include "common.h"
extern __declspec(dllimport) int GUnicodeOS;extern "C"{int (__stdcall *_imp__PostMessageW)(void*,unsigned,unsigned,int);int (__stdcall *_imp__PostMessageA)(void*,unsigned,unsigned,int);short (__stdcall *_imp__GetKeyState)(int);}struct W{char pad[0x48];void* hwnd;};struct C{int vt;W* owner;void func_11022E00(int,int);};void C::func_11022E00(int ignored,int key){if(key==0x26||key==0x28){if(GUnicodeOS){_imp__PostMessageW(owner->hwnd,0x100,key,0);}else{_imp__PostMessageA(owner->hwnd,0x100,key,0);}}if(key==9){if(GUnicodeOS){void* h=owner->hwnd;_imp__PostMessageW(h,0x100,(_imp__GetKeyState(0x10)&0x8000)?0x26:0x28,0);return;}else{void* h=owner->hwnd;_imp__PostMessageA(h,0x100,(_imp__GetKeyState(0x10)&0x8000)?0x26:0x28,0);}}}
