#include "common.h"
#include "ghidra.h"
#include <string.h>
struct BufferNode30{int tag;void* data;char pad[0x1c];BufferNode30* next;};
extern int D_10073424;extern int D_10073420;extern int func_10061850();extern void func_10060FC0(int);extern void func_10060FD0(int);extern void func_10065CE2(void*);extern void func_100557B0(int);extern bool func_10051260(BufferNode30*);
void func_10051630(){BufferNode30* p=(BufferNode30*)D_10073420;for(unsigned i=0;i<(unsigned)D_10073424;++i){if(p->data)func_10065CE2(p->data);BufferNode30* n=p;p=p->next;memset(n,0,sizeof(*n));func_10065CE2(n);}}
