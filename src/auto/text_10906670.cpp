/* 1 function from 0x10906670 to 0x10906794, found by Ghidra. */
#include "common.h"

#include <stddef.h>
class FArray {public:void* Data;int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
    __declspec(dllimport) ~FArray();
protected: __declspec(dllimport) FArray(int,int);
};
class FString {public:u32 words[3];
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString&);
};
struct Pair {
    int HashNext; FString Key; FString ValueData;
    __forceinline Pair(const wchar_t* k,const wchar_t* v) : Key(k),ValueData(v) {}
};
extern "C" unsigned int D_109010EB(const FString&);
struct PairArray : FArray {
    __forceinline Pair* at(int i) { return D_1090138E(i); }
    Pair* D_1090138E(int);
    __forceinline int Num() const {return ArrayNum;}
};
struct Map { PairArray Pairs; int* Hash; int HashCount; void D_109012D5();
    __forceinline int Num() const { return Pairs.ArrayNum; }
    FString* func_10906670(const wchar_t* k,const wchar_t* v);
};
__forceinline void* operator new(size_t size,PairArray& array) {
    int idx=array.Add(1,(int)size);
    return array.at(idx);
}
#pragma optimize("",off)
FString* Map::func_10906670(const wchar_t* k,const wchar_t* v) {
    Pair* p=new(Pairs) Pair(k,v);
    unsigned int h=D_109010EB(p->Key)&(HashCount-1);
    p->HashNext=Hash[h];
    Hash[h]=Num()-1;
    if(HashCount*2+8<Num()) {
        HashCount*=2;
        D_109012D5();
    }
    return &p->ValueData;
}
#pragma optimize("",on)
