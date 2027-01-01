/* 9 functions from 0x104D1350 to 0x104D1B69, found by Ghidra. */
#include "common.h"

// --- repacked from text_104D1350.obj (0x104D1910) ---
struct W12_FMalloc_104D1910 {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) W12_FMalloc_104D1910* GMalloc;
struct W12_FArray_104D1910 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~W12_FArray_104D1910();
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
struct W12_FString_104D1910 {
    void* Data; int Num; int Max;
    __declspec(dllimport) ~W12_FString_104D1910();
};
struct W12_TPairArr_104D1910 : public W12_FArray_104D1910 {
    void Remove(int Index, int Count);
    void EmptyPairs() { Remove(0, ArrayNum); }
    ~W12_TPairArr_104D1910() { EmptyPairs(); }
};
struct W12_EmptyDtor_104D1910 {
    ~W12_EmptyDtor_104D1910() {}
};
struct W12_MapMid_104D1910 {
    W12_TPairArr_104D1910 Pairs;
    void* Hash;
    int HashCount;
    ~W12_MapMid_104D1910() {
        if (Hash) GMalloc->Free(Hash);
        Hash = 0;
        HashCount = 0;
    }
};
struct W12_Map_104D1910 : public W12_MapMid_104D1910, public W12_EmptyDtor_104D1910 {
    ~W12_Map_104D1910() {}
};
struct W12_MapOuter_104D1910 : public W12_Map_104D1910 {
    ~W12_MapOuter_104D1910() {}
};
struct W12_Elem_104D1910 {
    int f0;
    W12_FString_104D1910 f4;
    W12_MapOuter_104D1910 f10;
    int f24; int f28;
    ~W12_Elem_104D1910() {}
};
template<class T> struct W12_TArray_104D1910 : public W12_FArray_104D1910 {
    void Empty(int Slack) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i].~T();
        W12_FArray_104D1910::Empty(sizeof(T), Slack);
    }
};
template void W12_TArray_104D1910<W12_Elem_104D1910>::Empty(int);


// --- repacked from text_104D1350.obj (0x104D1A30) ---
struct W12_FMalloc_104D1A30 {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) W12_FMalloc_104D1A30* GMalloc;
struct W12_FArray_104D1A30 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~W12_FArray_104D1A30();
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
struct W12_FString_104D1A30 {
    void* Data; int Num; int Max;
    __declspec(dllimport) ~W12_FString_104D1A30();
};
struct W12_TPairArr_104D1A30 : public W12_FArray_104D1A30 {
    void Remove(int Index, int Count);
    void EmptyPairs() { Remove(0, ArrayNum); }
    ~W12_TPairArr_104D1A30() { EmptyPairs(); }
};
struct W12_EmptyDtor_104D1A30 {
    ~W12_EmptyDtor_104D1A30() {}
};
struct W12_MapMid_104D1A30 {
    W12_TPairArr_104D1A30 Pairs;
    void* Hash;
    int HashCount;
    ~W12_MapMid_104D1A30() {
        if (Hash) GMalloc->Free(Hash);
        Hash = 0;
        HashCount = 0;
    }
};
struct W12_Map_104D1A30 : public W12_MapMid_104D1A30, public W12_EmptyDtor_104D1A30 {
    ~W12_Map_104D1A30() {}
};
struct W12_MapOuter_104D1A30 : public W12_Map_104D1A30 {
    ~W12_MapOuter_104D1A30() {}
};
struct W12_Elem_104D1A30 {
    int f0;
    W12_FString_104D1A30 f4;
    W12_MapOuter_104D1A30 f10;
    
    ~W12_Elem_104D1A30() {}
};
template<class T> struct W12_TArray_104D1A30 : public W12_FArray_104D1A30 {
    void Empty(int Slack) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i].~T();
        W12_FArray_104D1A30::Empty(sizeof(T), Slack);
    }
};
template void W12_TArray_104D1A30<W12_Elem_104D1A30>::Empty(int);

