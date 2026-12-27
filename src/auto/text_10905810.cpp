/* 1 function from 0x10905810 to 0x10905914, found by Ghidra. */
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
    int Next; FString Key,Value;
    __forceinline Pair(const Pair& other):Next(other.Next),Key(other.Key),Value(other.Value){}
};
struct Array : FArray {
    void D_10901271(int Slack);
    Pair* D_1090138E(int Index);
    Array* func_10905810(const Array&);
    __forceinline int Num() const {return ArrayNum;}
    __forceinline const Pair* at(int i) const{return reinterpret_cast<const Pair*>(Data)+i;}
};
__forceinline void* operator new(size_t size,Array& a) {
    int idx=a.Add(1,(int)size);
    return a.D_1090138E(idx);
}
#pragma optimize("",off)
Array* Array::func_10905810(const Array& source) {
    if(this!=&source) {
        D_10901271(source.ArrayNum);
        if(0) {} else {
            for(int i=0;i<source.ArrayNum;i++) new(*this) Pair(*source.at(i));
        }
    }
    return this;
}
#pragma optimize("",on)
