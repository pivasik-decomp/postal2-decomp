/* 1 function from 0x10746A90 to 0x10746B1C, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) FString& operator=(const wchar_t*);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
extern "C" unsigned D_1074114A(const wchar_t*);struct Pair{int next;FString key,value;};struct Map{Pair* data;int num,max;int* hash;int count;FString* D_10741163(const wchar_t*,const wchar_t*);FString* func_10746A90(const wchar_t*,const wchar_t*);};FString* Map::func_10746A90(const wchar_t* key,const wchar_t* val){int i=hash[D_1074114A(key)&(count-1)];while(i!=-1){if(data[i].key==key){data[i].value=val;return &data[i].value;}i=data[i].next;}return D_10741163(key,val);}
