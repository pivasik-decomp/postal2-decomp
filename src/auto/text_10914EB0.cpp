/* 1 function from 0x10914EB0 to 0x10914F39, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
#pragma optimize("",off)
struct Pair{int next;FString key;char value[28];};struct Map{Pair* Data;int Num,Max;void D_1090133E(int,int);void D_109015E6();int func_10914EB0(const wchar_t*);};int Map::func_10914EB0(const wchar_t* key){int removed=0;if(0){}else{int n=Num;for(int i=n-1;i>=0;--i){Pair* p=Data+i;if(p->key==key){D_1090133E(i,1);++removed;}}}if(removed)D_109015E6();return removed;}
#pragma optimize("",on)
