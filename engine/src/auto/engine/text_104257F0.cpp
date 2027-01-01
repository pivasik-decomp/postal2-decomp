/* 2 functions from 0x104257F0 to 0x1042597A, found by Ghidra. */
#include "common.h"

// --- repacked from text_104257F0.obj (0x104257F0) ---
// Wave 13: _func_104257F0@4 (210 B + tcc=62, 6 relocs, 100.00% byte+reloc)
class W13_FArray_104257F0 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
protected:
    __declspec(dllimport) W13_FArray_104257F0(int InNum, int ElementSize);
    __declspec(dllimport) ~W13_FArray_104257F0();
};
class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(const FPlane& Other);
};
template<class T> struct W13_TArray_104257F0 : public W13_FArray_104257F0 {};
template<class T>
inline void* operator new(unsigned int Size, W13_TArray_104257F0<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W13_SubP_104257F0 { int a[3]; W13_SubP_104257F0(const W13_SubP_104257F0& o); ~W13_SubP_104257F0(); };
struct W13_Elem_104257F0 {
    FPlane f0;
    W13_SubP_104257F0 f10;
    W13_Elem_104257F0(const W13_Elem_104257F0& O) : f0(O.f0), f10(O.f10) {}
};
struct W13_Arr_104257F0 : public W13_TArray_104257F0<W13_Elem_104257F0> {
    void Empty(int n);
    W13_Arr_104257F0& operator=(const W13_Arr_104257F0& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new (*this) W13_Elem_104257F0(((const W13_Elem_104257F0*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
