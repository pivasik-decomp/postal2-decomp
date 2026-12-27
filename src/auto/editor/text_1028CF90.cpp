/* 1 function from 0x1028CF90 to 0x1028D03D, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern char D_102B98E0[],D_102BAEF4[],D_102BAF00[],D_102BAF14[];struct A:FArray{int func_1028CF90(const FName&);};int A::func_1028CF90(const FName& n){int old=ArrayNum;for(int i=0;i<ArrayNum;++i){if(((FName*)Data)[i]==n){if(i<0)appFailAssert(D_102BAEF4,D_102B98E0,0x210);if(i>ArrayNum)appFailAssert(D_102BAF00,D_102B98E0,0x211);if(i+1>ArrayNum)appFailAssert(D_102BAF14,D_102B98E0,0x212);Remove(i,1,4);--i;}}return old-ArrayNum;}
