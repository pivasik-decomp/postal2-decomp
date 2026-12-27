/* 1 function from 0x1090B560 to 0x1090B5E2, found by Ghidra. */
#include "common.h"

class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;};
#pragma optimize("",off)
extern "C" int D_109010EB(const FString&);struct Pair{int next;FString key;char value[20];};struct Map{Pair* data;int num,max;int* hash;int count;void* func_1090B560(const FString& key);};
void* Map::func_1090B560(const FString& key){if(0){}else{for(int i=hash[D_109010EB(key)&(count-1)];i!=-1;i=data[i].next){Pair* p=data+i;if(p->key==key)return this->data[i].value;}}return 0;}
#pragma optimize("",on)
