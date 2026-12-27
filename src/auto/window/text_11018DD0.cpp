/* 1 function from 0x11018DD0 to 0x11018E23, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) ~FString();__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&) const;};
int __fastcall func_11018DD0(FArray* self,void*,const FString* key,int* index){*index=0;while(*index<self->ArrayNum){if(((FString*)self->Data)[*index]==*key)return 1;++*index;}return 0;}
