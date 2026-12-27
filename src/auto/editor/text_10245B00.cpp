/* 1 function from 0x10245B00 to 0x10245B5B, found by Ghidra. */
#include "common.h"

class UObject{public:__declspec(dllimport) unsigned long GetIndex()const;};
struct Pair {int next;UObject* key;int data[3];};struct Map{Pair* data;int n,cap;int* hash;int hashCount;};
int* __fastcall func_10245B00(Map* self,void*,UObject*const* p){unsigned long h=*p?(*p)->GetIndex():0;int idx=self->hash[h&(self->hashCount-1)];while(idx!=-1){if(self->data[idx].key==*p)return self->data[idx].data;idx=self->data[idx].next;}return 0;}
