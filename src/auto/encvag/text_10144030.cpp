/* 23 functions from 0x10144030 to 0x10144FC0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101441E0(void) {
    int func_10147310(...);
    func_10147310(65536, 196608);
}

void func_10144740(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int func_10144550(...);
  int func_10144680(...);
  int func_101443D0(...);
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      func_10144550(param_1,param_2,param_4);
      return;
    }
    func_10144680(param_1,param_2,param_4,param_5);
    return;
  }
  func_101443D0(param_1,param_2,param_4,param_5);
  return;
}

void func_10144870(int param_1)
{
  extern undefined D_1015CBF0;
  *(undefined **)(param_1 + 0x50) = ((undefined *)&D_1015CBF0);
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}

#pragma optimize("s", on)
extern char D_10157F74[],D_10157F58[];
extern "C" void* (__stdcall *_imp__GetModuleHandleA)(const char*);
extern "C" void* (__stdcall *_imp__GetProcAddress)(void*,const char*);
extern "C" int __cdecl func_10144200();
int func_10144250(){void* module=_imp__GetModuleHandleA(D_10157F74);if(module){typedef int (__stdcall *API)(int);API proc=(API)_imp__GetProcAddress(module,D_10157F58);if(proc)return proc(0);}return func_10144200();}
#pragma optimize("", on)

#pragma optimize("t", on)
extern unsigned int D_1015AA38;
extern "C" void __cdecl func_10145400();
extern "C" int (__stdcall *_imp__TlsFree)(unsigned int);
void func_10144840(){func_10145400();if(D_1015AA38!=0xffffffff){_imp__TlsFree(D_1015AA38);D_1015AA38=0xffffffff;}}
#pragma optimize("", on)


typedef void (__stdcall *LegacyDeleteCriticalSection23)(void*);
extern "C" LegacyDeleteCriticalSection23 _imp__DeleteCriticalSection;
extern char* D_10161380[];
extern char* D_10161480[];
extern void func_10142CE0(void*);
void func_10144BC0() {
    LegacyDeleteCriticalSection23 destroy=_imp__DeleteCriticalSection;
    char** entry=D_10161380;
    do {
        char* p=*entry;
        if(p) {
            if(p<p+0x480) {
                char* lock=p+0xc;
                do {
                    if(*(int*)(lock-4)) destroy(lock);
                    p+=0x24; lock+=0x24;
                } while(p<*entry+0x480);
            }
            func_10142CE0(*entry);
            *entry=0;
        }
        ++entry;
    } while((int)entry<(int)D_10161480);
}


extern "C" unsigned (__stdcall *_imp__GetLastError)();
extern "C" void* (__stdcall *_imp__TlsGetValue)(unsigned);
extern "C" int (__stdcall *_imp__TlsSetValue)(unsigned,void*);
extern "C" unsigned (__stdcall *_imp__GetCurrentThreadId)();
extern "C" void (__stdcall *_imp__SetLastError)(unsigned);
extern void* func_10146990(unsigned,unsigned);
extern void func_10142630(int);
extern unsigned D_1015AA38;
unsigned char* func_10144890() {
    unsigned saved=_imp__GetLastError();
    unsigned char* p=(unsigned char*)_imp__TlsGetValue(D_1015AA38);
    if(!p) {
        p=(unsigned char*)func_10146990(1,0x74);
        if(p && _imp__TlsSetValue(D_1015AA38,p)) {
            func_10144870((int)p);
            *(unsigned*)p=_imp__GetCurrentThreadId();
            *(unsigned*)(p+4)=~0u;
            _imp__SetLastError(saved);
            return p;
        }
        func_10142630(0x10);
    }
    _imp__SetLastError(saved);
    return p;
}


extern "C" void* (__stdcall *_imp__TlsGetValue)(unsigned);
extern "C" int (__stdcall *_imp__TlsSetValue)(unsigned,void*);
extern unsigned D_1015AA38;
void func_10144910(void** p) {
    if(D_1015AA38!=~0u) {
        if(!p) p=(void**)_imp__TlsGetValue(D_1015AA38);
        if(p) {
            if(p[9])func_10142CE0(p[9]);
            if(p[10])func_10142CE0(p[10]);
            if(p[12])func_10142CE0(p[12]);
            if(p[14])func_10142CE0(p[14]);
            if(p[16])func_10142CE0(p[16]);
            if(p[17])func_10142CE0(p[17]);
            func_10142CE0(p);
        }
        _imp__TlsSetValue(D_1015AA38,0);
    }
}


#pragma optimize("gty", on)
extern "C" void __cdecl func_101453D0();
extern "C" unsigned (__stdcall *_imp__TlsAlloc)();
extern "C" int __cdecl func_101447E0() {
    unsigned int* ptd;
    func_101453D0();
    if ((D_1015AA38 = _imp__TlsAlloc()) != 0xffffffff &&
        (ptd = (unsigned int*)func_10146990(1, 0x74)) != 0 &&
        _imp__TlsSetValue(D_1015AA38, ptd)) {
        func_10144870((int)ptd);
        ptd[0] = _imp__GetCurrentThreadId();
        ptd[1] = 0xffffffff;
        return 1;
    }
    return 0;
}
#pragma optimize("", on)

