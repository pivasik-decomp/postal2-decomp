/* 1 function from 0x1028B510 to 0x1028B5A2, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
template<class T>class TArray{public:T* data;int num,max;__declspec(dllimport) void Remove(int,int);};extern const char D_102D202C[],D_102D3A04[],D_102D3A34[];
void __fastcall func_1028B510(char* self,void*,const int* state,int shrink,int restore){if(restore){*(int*)(self+0x60)=state[0];*(int*)(self+0x68)=state[1];*(int*)(self+0x6c)=state[2];}if(shrink){TArray<u8>* a=(TArray<u8>*)(*(char**)(self+0x98)+0x48);if(state[3]>a->num)appFailAssert(D_102D3A04,D_102D202C,0x62b);char* obj=*(char**)(self+0x98);int n=state[3];int count=*(int*)(obj+0x4c)-n;((TArray<u8>*)(obj+0x48))->Remove(n,count);if(((TArray<u8>*)(*(char**)(self+0x98)+0x48))->num!=state[3])appFailAssert(D_102D3A34,D_102D202C,0x62d);}}
