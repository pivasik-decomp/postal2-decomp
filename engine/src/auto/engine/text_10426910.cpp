/* 2 functions from 0x10426910 to 0x10426AA6, found by Ghidra. */
#include "common.h"

// --- repacked from text_10426910.obj (0x10426910) ---
// Wave 13: _func_10426910@4 (214 B + tcc=58, 6 relocs, 100.00% byte+reloc)
class W13_FArray_10426910 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
protected:
    __declspec(dllimport) W13_FArray_10426910(int InNum, int ElementSize);
    __declspec(dllimport) ~W13_FArray_10426910();
};
template<class T> struct W13_TArray_10426910 : public W13_FArray_10426910 {};
template<class T>
inline void* operator new(unsigned int Size, W13_TArray_10426910<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W13_SubV_10426910 { int a[3]; W13_SubV_10426910(const W13_SubV_10426910& o); ~W13_SubV_10426910(); };
struct W13_Elem_10426910 {
    virtual ~W13_Elem_10426910() {}
    W13_SubV_10426910 f4;
    int f10, f14, f18;
    W13_Elem_10426910(const W13_Elem_10426910& O) : f4(O.f4), f10(O.f10), f14(O.f14), f18(O.f18) {}
};
struct W13_Arr_10426910 : public W13_TArray_10426910<W13_Elem_10426910> {
    void Empty(int n);
    W13_Arr_10426910& operator=(const W13_Arr_10426910& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new (*this) W13_Elem_10426910(((const W13_Elem_10426910*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
