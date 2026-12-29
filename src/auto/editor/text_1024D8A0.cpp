#include "common.h"

void* operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};

struct Elem { int a, b, c; };

template<class T> class TArr : public FArray {
public:
    TArr& operator=(const TArr& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new (&((T*)Data)[Add(1, sizeof(T))]) T(((const T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};

void force_it(TArr<Elem>* a, const TArr<Elem>* b) { *a = *b; }
