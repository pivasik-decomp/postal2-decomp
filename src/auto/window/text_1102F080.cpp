/* 1 function from 0x1102F080 to 0x1102F0B9, found by Ghidra. */
#include "common.h"

class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) ~FString();__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&) const;};
struct P{u32 a[4];};
char* __fastcall func_1102F080(char* self,void*,const char* other){*(int*)self=*(const int*)other;*(P*)(self+4)=*(const P*)(other+4);*(FString*)(self+0x14)=*(const FString*)(other+0x14);*(int*)(self+0x20)=*(const int*)(other+0x20);*(int*)(self+0x24)=*(const int*)(other+0x24);return self;}
