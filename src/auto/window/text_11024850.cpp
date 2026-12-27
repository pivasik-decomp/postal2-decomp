/* 1 function from 0x11024850 to 0x110248ED, found by Ghidra. */
#include "common.h"

#include "common.h"
#include <stddef.h>
class FMalloc { public: virtual void *Malloc(unsigned Count,const unsigned short* Tag)=0; virtual void *Realloc(void*,unsigned,const unsigned short*)=0; virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
struct Entry {int next;unsigned hash;char pad[32];};
struct C {Entry* data;int num,max;int* heads;int buckets;void func_11024850();};
extern const unsigned short D_1104EB60[];
__forceinline void* operator new[](size_t size,const unsigned short* tag){return GMalloc->Malloc((unsigned)size,tag);}
void C::func_11024850(){int* table=new(D_1104EB60) int[buckets];for(int i=0;i<buckets;++i)table[i]=-1;for(int i=0;i<num;++i){Entry* e=&data[i];unsigned k=e->hash&(buckets-1);e->next=table[k];table[k]=i;}GMalloc->Free(heads);heads=table;}
