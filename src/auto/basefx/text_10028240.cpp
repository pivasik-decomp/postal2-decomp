/* 3 functions from 0x10028240 to 0x1002841D, found by Ghidra. */
#include "common.h"

extern wchar_t D_100361E4[];
extern char D_100361FC[];
extern "C" int (__stdcall* _imp__GetModuleHandleExW)(unsigned,const wchar_t*,void**);
extern "C" void* (__stdcall* _imp__GetProcAddress)(void*,const char*);
extern "C" void func_100283D4(int arg) {
 void* mod;
 if(_imp__GetModuleHandleExW(0,D_100361E4,&mod)) {
  typedef void (__stdcall* Callback)(int);
  Callback callback=reinterpret_cast<Callback>(_imp__GetProcAddress(mod,D_100361FC));
  if(callback) callback(arg);
 }
}



extern "C" void (__stdcall* _imp__ExitProcess)(unsigned int);
extern "C" __declspec(naked) void __cdecl func_10028408(unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        push dword ptr [ebp+0x8]
        call func_100283D4
        pop ecx
        push dword ptr [ebp+0x8]
        call dword ptr [_imp__ExitProcess]
    }
}
