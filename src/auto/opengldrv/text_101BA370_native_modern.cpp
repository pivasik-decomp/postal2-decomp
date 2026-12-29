#include "common.h"
class __declspec(dllimport) FPlane {
public:
    float X, Y, Z, W;
    int operator==(const FPlane& Other) const;
};
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
template<class T> class TArr : public FArray {
public:
    int AddItem(const T& Item) {
        int i = Add(1, sizeof(T));
        ((T*)Data)[i] = Item;
        return i;
    }
    int AddUniqueItem(const T& Item) {
        for (int i = 0; i < ArrayNum; i++)
            if (((T*)Data)[i] == Item)
                return i;
        return AddItem(Item);
    }
};
void force_it(TArr<FPlane>* self, const FPlane& Item) { self->AddUniqueItem(Item); }
