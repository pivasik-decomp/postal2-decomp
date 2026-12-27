/* 1 function from 0x10905960 to 0x109059F0, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
#pragma optimize("",off)
extern "C" void D_1090162C();
struct E{char v[36];E* D_1090162C(const E*);};struct A:FArray{void D_109012AD(int);A* func_10905960(const A*);};A* A::func_10905960(const A* b){if(this!=b){D_109012AD(b->ArrayNum);if(0){}else{for(int i=0;i<b->ArrayNum;++i){int j=Add(1,36);E* p=(E*)Data+j;E* result;if(p){const E* q=(const E*)b->Data+i;result=p->D_1090162C(q);}else result=0;}}}return this;}
#pragma optimize("",on)
