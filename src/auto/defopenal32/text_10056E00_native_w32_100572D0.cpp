#include "common.h"
#include "ghidra.h"
struct Property32 {float values[3];char padding[12];};extern int func_10061850();extern void func_10060FC0(int);extern void func_10060FD0(int);extern void func_100557B0(int);extern bool func_10056830(Property32*);
void func_100572D0(Property32* s,int property,float* out){int c=func_10061850();if(c){func_10060FC0(c);if(out){if(func_10056830(s)){if(property>=0x1004&&property<=0x1006){out[0]=s[property-0x1001].values[0];out[1]=s[property-0x1001].values[1];out[2]=s[property-0x1001].values[2];}else func_100557B0(0xa002);}else func_100557B0(0xa001);}else func_100557B0(0xa003);func_10060FD0(c);}else func_100557B0(0xa004);}
