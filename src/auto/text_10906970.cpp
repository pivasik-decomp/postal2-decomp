/* 1 function from 0x10906970 to 0x10906A92, found by Ghidra. */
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
class NativeValue{public:u32 words[5];void D_109015A5(const NativeValue&);__forceinline NativeValue(const NativeValue& b){D_109015A5(b);}};
__forceinline void* operator new(size_t,void* p) { return p; }
struct Pair {
    int HashNext; FString Key; NativeValue Value;
    __forceinline Pair(const wchar_t* k,const NativeValue& v) : Key(k),Value(v) {}
};
extern "C" unsigned int D_109010EB(const FString&);
struct PairArray : FArray {
    __forceinline Pair* at(int i) {return reinterpret_cast<Pair*>(Data)+i;}
    __forceinline int Num() const {return ArrayNum;}
};
struct Map { PairArray Pairs; int* Hash; int HashCount; void D_109012FD();
    __forceinline int Num() const { return Pairs.ArrayNum; }
    NativeValue* func_10906970(const wchar_t* k,const NativeValue& v);
};
__forceinline void* operator new(size_t size,PairArray& array) {
    int idx=array.Add(1,(int)size);
    return array.at(idx);
}
#pragma optimize("",off)
NativeValue* Map::func_10906970(const wchar_t* k,const NativeValue& v) {
    Pair* p=new(Pairs) Pair(k,v);
    unsigned int h=D_109010EB(p->Key)&(HashCount-1);
    p->HashNext=Hash[h];
    Hash[h]=Num()-1;
    if(HashCount*2+8<Num()) {
        HashCount*=2;
        D_109012FD();
    }
    return &p->Value;
}
#pragma optimize("",on)
