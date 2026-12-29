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
    void Empty(int ElementSize, int Slack = 0);
};
struct Elem { char pad[328]; };
void ser_elem(void*, void*);
void dtor_elem(void*);
template<class T> class TTransArr : public FArray {
public:
    void* Owner;
    void Empty(int Slack = 0) {
        if (GUndo)
            GUndo->SaveArray(Owner, this, 0, ArrayNum, -1, sizeof(T), ser_elem, dtor_elem);
        FArray::Empty(sizeof(T), Slack);
    }
};
void force_it(TTransArr<Elem>* self, int Slack) { self->Empty(Slack); }
