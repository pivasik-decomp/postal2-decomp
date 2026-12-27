/* 1 function from 0x10226000 to 0x1022607F, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
struct Pair{int next;FString key,value;};struct Map{Pair* data;int num,max;int* hash;int count;void D_10202428(int,int);void D_1020151E();int func_10226000(const wchar_t*);};int Map::func_10226000(const wchar_t* name){int n=0;for(int i=num-1;i>=0;--i){if(data[i].key==name){D_10202428(i,1);++n;}}if(n){int desired=num*2+8;int c=count;if(c>desired){do{c/=2;}while(c>desired);count=c;}D_1020151E();}return n;}
