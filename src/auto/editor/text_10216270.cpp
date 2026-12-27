/* 1 function from 0x10216270 to 0x102162B6, found by Ghidra. */
#include "common.h"

struct Pair{int next;unsigned short key,value;};struct Map{Pair* data;int num,max;int* hash;int count;unsigned short* func_10216270(const unsigned short& k);};unsigned short* Map::func_10216270(const unsigned short& k){int i=hash[(count-1)&k];if(i!=-1){Pair* p=data;do{if(p[i].key==k)return &p[i].value;i=p[i].next;}while(i!=-1);}return 0;}
