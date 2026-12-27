/* 3 functions from 0x10373540 to 0x1037371D, found by Ghidra. */
#include "common.h"

extern wchar_t D_1037F8E4[];
extern char D_1037F8FC[];
extern "C" int (__stdcall* _imp__GetModuleHandleExW)(unsigned,const wchar_t*,void**);
extern "C" void* (__stdcall* _imp__GetProcAddress)(void*,const char*);
void func_103736D4(int arg) {
 void* mod;
 if(_imp__GetModuleHandleExW(0,D_1037F8E4,&mod)) {
  typedef void (__stdcall* Callback)(int);
  Callback callback=reinterpret_cast<Callback>(_imp__GetProcAddress(mod,D_1037F8FC));
  if(callback) callback(arg);
 }
}
