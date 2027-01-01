/* 26 functions from 0x104CFAD0 to 0x104D0A80, found by Ghidra. */
#include "common.h"

// --- repacked from text_104CFAD0.obj (0x104CFB90) ---
struct W11_FArray_4CFB90 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) W11_FArray_4CFB90(int InNum, int ElementSize);
    __declspec(dllimport) ~W11_FArray_4CFB90();
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct W11_TArray_4CFB90;
template<class T> inline void* operator new(unsigned int Size, W11_TArray_4CFB90<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W11_FString_4CFB90 {
    void* Data; int Num; int Max;
    __declspec(dllimport) W11_FString_4CFB90(const W11_FString_4CFB90&);
    __declspec(dllimport) ~W11_FString_4CFB90();
};
struct W11_SubBase_4CFB90 {
    void* Data; int Num; int Max;
    W11_SubBase_4CFB90(const W11_SubBase_4CFB90&);
    ~W11_SubBase_4CFB90();
};
struct W11_SubMap_4CFB90 : public W11_SubBase_4CFB90 {
    void* Hash;
    int HashCount;
    void Rehash();
    W11_SubMap_4CFB90(const W11_SubMap_4CFB90& O) : W11_SubBase_4CFB90(O), Hash(0), HashCount(O.HashCount) { Rehash(); }
    ~W11_SubMap_4CFB90();
};
struct W11_Elem36_4CFB90 {
    int f0;
    W11_FString_4CFB90 f4;
    W11_SubMap_4CFB90 f10;
    W11_Elem36_4CFB90(const W11_Elem36_4CFB90& O) : f0(O.f0), f4(O.f4), f10(O.f10) {}
    ~W11_Elem36_4CFB90();
};
template<class T> struct W11_TArray_4CFB90 : public W11_FArray_4CFB90 {
    W11_TArray_4CFB90(const W11_TArray_4CFB90& O) : W11_FArray_4CFB90(O.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++)
            new (*this) T(((const T*)O.Data)[i]);
    }
};
template struct W11_TArray_4CFB90<W11_Elem36_4CFB90>;

