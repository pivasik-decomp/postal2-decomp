#include "common.h"

extern "C" {
extern const char str_file[];
extern const char str_c0[];
extern const char str_c1[];
extern const char str_c2[];
}

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};

template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    const T& operator()(int i) const { return ((T*)Data)[i]; }
    void Remove(int Index, int Count = 1) {
        if (!(Index >= 0))
            appFailAssert(str_c0, str_file, 0x210);
        if (!(Index <= ArrayNum))
            appFailAssert(str_c1, str_file, 0x211);
        if (!(Index + Count <= ArrayNum))
            appFailAssert(str_c2, str_file, 0x212);
        FArray::Remove(Index, Count, sizeof(T));
    }
    int RemoveItem(const T& Item) {
        int OriginalNum = ArrayNum;
        for (int i = 0; i < ArrayNum; i++)
            if ((*this)(i) == Item)
                Remove(i--);
        return OriginalNum - ArrayNum;
    }
};

void force_it(TArray<void*>* self, void* const& Item) {
    self->RemoveItem(Item);
}
