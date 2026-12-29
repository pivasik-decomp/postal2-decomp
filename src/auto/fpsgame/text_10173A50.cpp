#include "common.h"
void* operator new(unsigned int, void* p) { return p; }
struct Elem { char p[16]; };
class __declspec(dllimport) FArray {
protected:
    void Realloc(int ElementSize);
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
    void Empty(int ElementSize, int Slack = 0) {
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(ElementSize);
    }
};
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
