/* 1 function from 0x1029BC90 to 0x1029BD00, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
inline void* operator new(unsigned int,void* p){return p;}
struct Arr:FArray{Arr* func_1029BC90(const Arr*);};Arr* Arr::func_1029BC90(const Arr* b){if(this!=b){for(int i=0;i<b->ArrayNum;++i){int j=Add(1,12);FString* p=(FString*)Data+j;if(p)new(p) FString(((FString*)b->Data)[i]);}}return this;}
