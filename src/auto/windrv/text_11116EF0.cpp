/* 1 function from 0x11116EF0 to 0x11116F10, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__DestroyWindow)(int);
class UObject{public:__declspec(dllimport) virtual void ShutdownAfterError();};
struct C:UObject{void func_11116EF0();};
void C::func_11116EF0(){int h=*(int*)(*(char**)((char*)this+0x188)+4);if(h)_imp__DestroyWindow(h);UObject::ShutdownAfterError();}
