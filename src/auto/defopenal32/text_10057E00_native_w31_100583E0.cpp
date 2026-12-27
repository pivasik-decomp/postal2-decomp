#include "common.h"
#include "ghidra.h"
extern "C" void* func_10061850();
extern "C" void func_10060FC0(void*);
extern "C" void func_10060FD0(void*);
extern "C" void func_100557B0(int);
extern "C" void func_10062130(void*,int,int);
struct Context31 {float coords[12]; float gain; unsigned dirty; char bytes[0xc8]; int model; float scale,velocity;};
extern float D_1006D1B0;
void func_100583E0(int property,double* out){Context31* c=(Context31*)func_10061850();if(c){func_10060FC0(c);if(out){switch(property){default:func_100557B0(0xa002);break;case 0xd000:*out=(double)c->model;break;case 0xc001:*out=(double)c->velocity;break;case 0xc000:*out=(double)c->scale;break;}}else func_100557B0(0xa003);func_10060FD0(c);}else func_100557B0(0xa004);}
