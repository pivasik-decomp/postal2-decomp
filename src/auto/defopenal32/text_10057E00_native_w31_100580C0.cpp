#include "common.h"
#include "ghidra.h"
extern "C" void* func_10061850();
extern "C" void func_10060FC0(void*);
extern "C" void func_10060FD0(void*);
extern "C" void func_100557B0(int);
extern "C" void func_10062130(void*,int,int);
struct Context31 {float coords[12]; float gain; unsigned dirty; char bytes[0xc8]; int model; float scale,velocity;};
extern float D_1006D1B0;
double func_100580C0(int property){double result=0;Context31* c=(Context31*)func_10061850();if(c){func_10060FC0(c);switch(property){
 default:func_100557B0(0xa002);break; case 0xd000:result=(double)c->model;break;case 0xc001:result=(double)c->velocity;break;case 0xc000:result=(double)c->scale;break;}func_10060FD0(c);}else func_100557B0(0xa004);return result;}
