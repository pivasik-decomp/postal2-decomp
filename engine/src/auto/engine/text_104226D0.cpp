/* 2 functions from 0x104226D0 to 0x1042285C, found by Ghidra. */
#include "common.h"

// --- repacked from text_104226D0.obj (0x104226D0) ---
// Wave 13: _func_104226D0@4 (219 B + tcc=69, 7 relocs, 100.00% byte+reloc)
class W13_FArray_104226D0 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
protected:
    __declspec(dllimport) W13_FArray_104226D0(int InNum, int ElementSize);
    __declspec(dllimport) ~W13_FArray_104226D0();
};
template<class T> struct W13_TArray_104226D0 : public W13_FArray_104226D0 {};
template<class T>
inline void* operator new(unsigned int Size, W13_TArray_104226D0<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W13_SubA_104226D0 { int a[3]; W13_SubA_104226D0(const W13_SubA_104226D0& o); ~W13_SubA_104226D0(); };
struct W13_SubB_104226D0 { int a[3]; W13_SubB_104226D0(const W13_SubB_104226D0& o); ~W13_SubB_104226D0(); };
struct W13_SubC_104226D0 { int a[3]; W13_SubC_104226D0(const W13_SubC_104226D0& o); ~W13_SubC_104226D0(); };
struct W13_Elem_104226D0 {
    int f0;
    W13_SubA_104226D0 f4;
    W13_SubB_104226D0 f10;
    W13_SubC_104226D0 f1c;
    W13_Elem_104226D0(const W13_Elem_104226D0& O) : f0(O.f0), f4(O.f4), f10(O.f10), f1c(O.f1c) {}
};
struct W13_Arr_104226D0 : public W13_TArray_104226D0<W13_Elem_104226D0> {
    void Empty(int n);
    W13_Arr_104226D0& operator=(const W13_Arr_104226D0& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new (*this) W13_Elem_104226D0(((const W13_Elem_104226D0*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
