#include "common.h"
#include "ghidra.h"
extern "C" void* func_10061850();
extern "C" void func_10060FC0(void*);
extern "C" void func_10060FD0(void*);
extern "C" void func_100557B0(int);
struct Context31 {float coords[12]; float gain;};
void func_10055D60(int property,float* x,float* y,float* z){Context31* c=(Context31*)func_10061850();if(c){func_10060FC0(c);if(x&&y&&z){switch(property){default:func_100557B0(0xa002);break;case 0x1006:*x=c->coords[3];*y=c->coords[4];*z=c->coords[5];break;case 0x1004:*x=c->coords[0];*y=c->coords[1];*z=c->coords[2];break;}}else func_100557B0(0xa003);func_10060FD0(c);}else func_100557B0(0xa004);}
