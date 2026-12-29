#include "common.h"
struct Elem {
    unsigned short a, b, c, d;
    Elem& operator=(const Elem& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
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
};
void force_it(TArr<Elem>* self, const Elem& Item) { self->AddItem(Item); }
