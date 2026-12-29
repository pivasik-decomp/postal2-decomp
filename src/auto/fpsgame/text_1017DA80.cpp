/* 4 functions from 0x1017DA80 to 0x1017DAED, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1017DA80(void)
{
  int func_1017E23C(...);
  int func_1017DA4C(...);
  int iVar1;
  
  iVar1 = func_1017E23C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_1017DA4C();
  return;
}

extern "C" int func_1017DA4C(...);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_1019F644;
#pragma optimize("y",on)
extern "C" void func_1017DA93() { D_1019F644=_imp__EncodePointer(reinterpret_cast<void*>(func_1017DA4C)); }
#pragma optimize("y",off)

extern wchar_t D_1018CBB4[];
extern char D_1018CBCC[];
extern "C" int (__stdcall* _imp__GetModuleHandleExW)(unsigned,const wchar_t*,void**);
extern "C" void* (__stdcall* _imp__GetProcAddress)(void*,const char*);
extern "C" void func_1017DAA4(int arg) {
 void* mod;
 if(_imp__GetModuleHandleExW(0,D_1018CBB4,&mod)) {
  typedef void (__stdcall* Callback)(int);
  Callback callback=reinterpret_cast<Callback>(_imp__GetProcAddress(mod,D_1018CBCC));
  if(callback) callback(arg);
 }
}


extern "C" void func_1017DAA4(int status);
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall ExitProcess(unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void (__stdcall * const _imp__ExitProcess)(unsigned int);
extern "C" __declspec(naked) void __cdecl func_1017DAD8(int) {
    __asm {
        push ebp
        mov ebp, esp
        push dword ptr [ebp+0x8]
        call func_1017DAA4
        pop ecx
        push dword ptr [ebp+0x8]
        call dword ptr [_imp__ExitProcess]
    }
}
#pragma optimize("", on)

