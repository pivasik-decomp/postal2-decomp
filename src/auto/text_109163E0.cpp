/* 1 function from 0x109163E0 to 0x10916489, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
#pragma optimize("",off)
extern "C" unsigned D_10901357(const wchar_t*);struct V{char b[28];void D_1090126C(const V&);};struct Pair{int next;FString key;V value;};struct Map{Pair* data;int num,max;int* hash;int count;V* D_1090134D(const wchar_t*,const V&);V* func_109163E0(const wchar_t*,const V&);};V* Map::func_109163E0(const wchar_t* k,const V& v){if(0){}else{int i=hash[D_10901357(k)&(count-1)];for(;i!=-1;i=data[i].next){Pair* p=data+i;if(p->key==k){data[i].value.D_1090126C(v);return &data[i].value;}}}return D_1090134D(k,v);}
#pragma optimize("",on)
