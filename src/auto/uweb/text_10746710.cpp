/* 1 function from 0x10746710 to 0x10746797, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
inline void* operator new(unsigned int,void* p){return p;}
extern "C" unsigned D_1074114A(const wchar_t*);struct Pair{int next;FString key,value;};struct Map{Pair* data;int num,max;int* hash;int count;void func_10746710(const FString&,FArray*);};void Map::func_10746710(const FString& k,FArray* out){unsigned h=D_1074114A(*k);int i=hash[(count-1)&h];while(i!=-1){if(data[i].key==k){int j=out->Add(1,12);FString* p=(FString*)out->Data+j;if(p)new(p) FString(data[i].value);}i=data[i].next;}}
