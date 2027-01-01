/* 2 functions from 0x1055F090 to 0x1055F43B, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 3 Wave 15 (0x1055F3B0) ---
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void __thiscall Remove(int Index, int Count);
};
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    void AddUniqueItem(const T& Item) {
        for (int i = 0; i < ArrayNum; i++)
            if (((T*)Data)[i] == Item) return;
        ((T*)Data)[Add(1, sizeof(T))] = Item;
    }
};
extern "C" int __fastcall func_104F9760(void* Item);
struct FObj5F3B0 {
    unsigned char pad[0x13c];
    TArray<int*> Items;
    void func_1055F3B0(unsigned char* Arg);
};
void FObj5F3B0::func_1055F3B0(unsigned char* Arg) {
    for (int i = 0; i < Items.ArrayNum; i++) {
        if (!func_104F9760(Items(i)))
            Items.Remove(i--, 1);
    }
    int* Elem = *(int**)(Arg + 0x364);
    (*Elem)++;
    Items.AddUniqueItem(Elem);
}
