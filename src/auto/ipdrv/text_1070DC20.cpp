/* 1 function from 0x1070DC20 to 0x1070DCB8, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned,void* p){return p;}class FArray{public:void* Data;int Num,Max;__declspec(dllimport) ~FArray();__declspec(dllimport) int Add(int,int);__forceinline FArray(int n,int size){Data=0;Num=n;Max=n;Realloc(size);}protected:__declspec(dllimport) void Realloc(int);};struct func_1070DC20:FArray{func_1070DC20(const func_1070DC20&);};
func_1070DC20::func_1070DC20(const func_1070DC20& b):FArray(b.Num,sizeof(unsigned int)){Num=0;for(int i=0;i<b.Num;++i){int index=Add(1,sizeof(unsigned int));unsigned int* item=(unsigned int*)Data+index;if(item){*item=((const unsigned int*)b.Data)[i];}}}
