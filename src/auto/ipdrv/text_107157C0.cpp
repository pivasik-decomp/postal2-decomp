/* 1 function from 0x107157C0 to 0x1071583F, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
struct Pair{int next;FString key,value;};struct Map{Pair* data;int num,max;int* hash;int count;void D_1070110E(int,int);void D_10701307();int func_107157C0(const wchar_t*);};int Map::func_107157C0(const wchar_t* name){int n=0;for(int i=num-1;i>=0;--i){if(data[i].key==name){D_1070110E(i,1);++n;}}if(n){int desired=num*2+8;int c=count;if(c>desired){do{c/=2;}while(c>desired);count=c;}D_10701307();}return n;}
