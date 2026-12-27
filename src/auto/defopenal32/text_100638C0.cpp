/* 9 functions from 0x100638C0 to 0x10064840, found by Ghidra. */
#include "common.h"

int func_100558F0(int);
int func_100647B0(int a0, int a1) {
    return func_100558F0(a1);
}

struct DotMsg {void* hwnd;unsigned msg,wparam,lparam,time;int x,y;};
extern "C" int (__stdcall* _imp__GetMessageA)(DotMsg*,void*,unsigned,unsigned);
extern "C" int (__stdcall* _imp__waveOutWrite)(void*,void*,unsigned);
extern "C" int (__stdcall* _imp__SetEvent)(void*);
extern "C" void (__stdcall* _imp__ExitThread)(unsigned);
extern char D_10073460;extern void* D_10073468;extern int D_10073474;
extern "C" char* func_10061850();
extern "C" char* func_10061870(char*);
extern "C" void func_10060FC0(char*);
extern "C" void func_10060FD0(char*);
extern "C" void func_10065620(char*,void*,unsigned,int);
unsigned __stdcall func_10064620(void* unused){
 DotMsg msg;
 if(_imp__GetMessageA(&msg,0,0,0)){
  int (__stdcall* write)(void*,void*,unsigned)=_imp__waveOutWrite;
  do{
   if(msg.msg==0x3bd&&!D_10073460){
    char* ctx=func_10061850();
    if(ctx){
     unsigned* hdr=(unsigned*)msg.lparam;
     char* device=func_10061870(ctx);
     func_10060FC0(ctx);
     func_10065620(ctx,(void*)hdr[0],hdr[1],*(int*)(ctx+0xfc));
     func_10060FD0(ctx);
     write(*(void**)(device+0x134),hdr,0x20);
     ++D_10073474;
    }
   }
  }while(_imp__GetMessageA(&msg,0,0,0));
 }
 if(D_10073468)_imp__SetEvent(D_10073468);
 _imp__ExitThread(0);
 return 0;
}

extern "C" void func_10055F50(unsigned,void**);
extern "C" char func_100557E0(const char*);
extern "C" void func_100566A0(unsigned,void**);
extern char D_1006F030[];
void func_100647C0(char* ctx){
 char* original=ctx;void** aux=(void**)(ctx+0xe8);
 if(!*aux){
  func_10055F50(1,(void**)&ctx);
  if(func_100557E0(D_1006F030))func_10055F50(1,aux);
  func_100566A0(1,(void**)&ctx);
  if(*aux){char* device=*(char**)(original+0x10c);*(void**)(original+0xe0)=0;*(int*)(original+0xe4)=0;--*(int*)(device+0x11c);}
 }
}

