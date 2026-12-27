/* 1 function from 0x10914DB0 to 0x10914E76, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern char D_109219B8[],D_10921E94[],D_10921EA0[],D_10921EB4[];
struct Elem {char bytes[0x24];void D_109012F3(int);};
class FArray {public:Elem* Data;int ArrayNum,ArrayMax;__declspec(dllimport) void Remove(int,int,int);};
class Arr:public FArray{public:void func_10914DB0(int Index,int Count);};
void Arr::func_10914DB0(int Index,int Count){
 if(Index<0) appFailAssert(D_10921E94,D_109219B8,0x210);
 if(Index>ArrayNum) appFailAssert(D_10921EA0,D_109219B8,0x211);
 if(Index+Count>ArrayNum) appFailAssert(D_10921EB4,D_109219B8,0x212);
 if(1){if(0){}else{for(int i=Index;i<Index+Count;++i)Data[i].D_109012F3(0);}}
 Remove(Index,Count,0x24);
}
#pragma optimize("",on)
