#include "common.h"
#include "ghidra.h"
extern "C" void* func_10061850();extern "C" void func_10060FC0(void*);extern "C" void func_10060FD0(void*);extern "C" void func_100557B0(int);
struct Context31{float coords[12];float gain;};void func_10055CE0(int property,float* out){Context31* c=(Context31*)func_10061850();if(c){func_10060FC0(c);if(out){switch(property){default:func_100557B0(0xa002);break;case 0x100a:*out=c->gain;break;}}else func_100557B0(0xa003);func_10060FD0(c);}else func_100557B0(0xa004);}
