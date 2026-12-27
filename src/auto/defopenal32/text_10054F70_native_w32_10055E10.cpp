#include "common.h"
#include "ghidra.h"
extern "C" void* func_10061850();extern "C" void func_10060FC0(void*);extern "C" void func_10060FD0(void*);extern "C" void func_100557B0(int);
struct Context32 {float coords[12];float gain;unsigned dirty;char padding[0xc8];int model;float scale,velocity;};
void func_10055E10(int property,float* out){Context32* c=(Context32*)func_10061850();if(c){func_10060FC0(c);if(out){switch(property){default:func_100557B0(0xa002);break;case 0x100f:out[3]=c->coords[9];out[4]=c->coords[10];out[5]=c->coords[11];out[0]=c->coords[6];out[1]=c->coords[7];out[2]=c->coords[8];break;case 0x1006:out[0]=c->coords[3];out[1]=c->coords[4];out[2]=c->coords[5];break;case 0x1004:out[0]=c->coords[0];out[1]=c->coords[1];out[2]=c->coords[2];break;}}else func_100557B0(0xa003);func_10060FD0(c);}else func_100557B0(0xa004);}
