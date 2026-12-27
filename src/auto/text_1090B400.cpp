/* 1 function from 0x1090B400 to 0x1090B485, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
extern "C" unsigned D_109010EB(const FString&);struct Pair{int next;FString key,value;};struct Map{Pair* data;int num,max;int* hash;int count;Pair& D_1090138E(int);FString* func_1090B400(const FString&);};FString* Map::func_1090B400(const FString& k){if(0){}else{int i=hash[D_109010EB(k)&(count-1)];for(;i!=-1;i=D_1090138E(i).next){if(D_1090138E(i).key==k)return &D_1090138E(i).value;}}return 0;}
#pragma optimize("",on)
