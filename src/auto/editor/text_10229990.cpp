#include "common.h"
class Inner {
public:
    ~Inner();
    char pad[0x0C];
};
struct Elem {
    int f0;
    Inner in;
};
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    ~FArray();
};
template<class T> class TArray : public FArray {
public:
    void Empty(int Slack) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i].~T();
        FArray::Empty(sizeof(T), Slack);
    }
};
template class TArray<Elem>;
