/* 1 function from 0x10221840 to 0x10221877, found by Ghidra. */
#include "common.h"

template<class T> class TArray {T* data;public:int count;int capacity;__declspec(dllimport) const T& operator()(int) const;};
__declspec(dllimport) unsigned long appMemCrc(const void*,int,unsigned long);
unsigned long __stdcall func_10221840(const TArray<unsigned char>* data,int offset) {int len=data->count-offset;if(len>=10)len=10; return appMemCrc(&(*data)(offset),len,0)&0x3fffff;}
