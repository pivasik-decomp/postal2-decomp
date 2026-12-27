#include "common.h"
#include "ghidra.h"
struct Context28{char pad[0x10c];void* device;};extern bool func_10060F70(Context28*);extern void func_10060FC0(Context28*);extern void func_10060FD0(Context28*);extern void func_10060FB0(int);void* func_10061870(Context28* c){void* device=0;if(func_10060F70(c)){func_10060FC0(c);device=c->device;func_10060FD0(c);}else func_10060FB0(0xa002);return device;}
