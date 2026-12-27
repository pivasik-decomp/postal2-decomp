/* 1 function from 0x1102DD00 to 0x1102DDCB, found by Ghidra. */
#include "common.h"

class FArray { public:
    void* Data; int ArrayNum, ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize,int Slack);
    __declspec(dllimport) int Add(int Count,int ElementSize);
};
class FString { unsigned int words[3]; public:
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};
struct Chunk16 { unsigned int v[4]; };
struct Element40 { unsigned int w0; Chunk16 v; FString str; unsigned int w8,w9; };

struct ArrayPlacement { void* P; };
__forceinline void* operator new(unsigned int, ArrayPlacement p) throw() { return p.P; }
static __forceinline void EmptyElements(FArray& ar,int slack) {
    for(int i=0;i<ar.ArrayNum;++i)
        reinterpret_cast<FString*>((char*)ar.Data+20+i*40)->~FString();
    ar.Empty(40,slack);
}
template<class T> __forceinline void ConstructItem(FArray& ar,const FArray& src,int offset) {
    int idx=ar.Add(1,sizeof(T));
    T* dst=static_cast<T*>(ar.Data)+idx;
    if(dst) { ArrayPlacement place={dst}; new(place) T(*reinterpret_cast<const T*>((const char*)src.Data+offset)); }
}
FArray& __fastcall func_1102DD00(FArray& self,void*,const FArray& other) {
    if (&self != &other) {
        EmptyElements(self,other.ArrayNum);
        for(int i=0;i<other.ArrayNum;++i)
            ConstructItem<Element40>(self,other,i*sizeof(Element40));
    }
    return self;
}
