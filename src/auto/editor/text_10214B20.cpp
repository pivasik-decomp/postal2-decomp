/* 1 function from 0x10214B20 to 0x10214B9A, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
struct Pair{int next;unsigned short k,v;};struct Map: FArray{int* hash;int count;void D_10203675();unsigned short* func_10214B20(const unsigned short&,const unsigned short&);};unsigned short* Map::func_10214B20(const unsigned short& k,const unsigned short& v){int i=Add(1,8);Pair* p=(Pair*)Data+i;if(p){p->k=k;p->v=v;}else p=0;unsigned h=p->k&(count-1);p->next=hash[h];hash[h]=ArrayNum-1;if(count*2+8<ArrayNum){count*=2;D_10203675();}return &p->v;}
