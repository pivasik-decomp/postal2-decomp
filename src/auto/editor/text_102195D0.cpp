#include "common.h"
class FTransactionBase {
public:
    virtual void v0() {}
    virtual void SaveArray(void* Owner, class FArray* Array, int Index, int Count, int Oper, int ElementSize, void (*Serializer)(void*, void*), void (*Destructor)(void*));
};
extern __declspec(dllimport) FTransactionBase* GUndo;
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem { char pad[328]; };
void ser_elem(void*, void*);
void dtor_elem(void*);
template<class T> class TTransArr : public FArray {
public:
    void* Owner;
    int Add(int n = 1) {
        int Index = FArray::Add(n, sizeof(T));
        if (GUndo)
            GUndo->SaveArray(Owner, this, Index, n, 1, sizeof(T), ser_elem, dtor_elem);
        return Index;
    }
};
void force_it(TTransArr<Elem>* self, int n) { self->Add(n); }
