#include "common.h"
#include "ghidra.h"
#include <string.h>
struct BufferNode32 {int format;void* data;int byteCount;int sampleRate;char unknown[8];int state;int refCount;BufferNode32* previous;BufferNode32* next;};
extern int D_10073420;extern int D_10073424;
extern int func_10061850();extern void func_10060FC0(int);extern void func_10060FD0(int);extern void func_100557B0(int);extern bool func_10051260(BufferNode32*);
extern void func_10065CE2(void*);extern void* func_10065C30(unsigned);
void func_100514B0(BufferNode32* node,int property,float* out){int c=func_10061850();func_10060FC0(c);if(out){if(func_10051260(node))func_100557B0(0xa002);else func_100557B0(0xa001);}else func_100557B0(0xa003);func_10060FD0(c);}
