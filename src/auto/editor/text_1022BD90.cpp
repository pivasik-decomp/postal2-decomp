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
};
struct Elem { char pad[328]; };
void ser_elem(void*, void*);
void dtor_elem(void*);
template<class T> class TArr : public FArray {
public:
    void Remove(int Index, int Count = 1);
};
template<class T> class TTransArr : public TArr<T> {
public:
    void* Owner;
    void Remove(int Index, int Count = 1) {
        if (GUndo)
            GUndo->SaveArray(Owner, this, Index, Count, -1, sizeof(T), ser_elem, dtor_elem);
        TArr<T>::Remove(Index, Count);
    }
};
void force_it(TTransArr<Elem>* self, int Index, int Count) { self->Remove(Index, Count); }
