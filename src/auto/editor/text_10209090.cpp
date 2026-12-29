#include "common.h"
class __declspec(dllimport) FArray {
protected:
    FArray(int InNum, int ElementSize);
public:
    ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
class TArrayInt : public FArray {
public:
    TArrayInt(const TArrayInt& o) : FArray(o.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++)
            ((int*)Data)[i] = ((int*)o.Data)[i];
    }
};
class Sub {
public:
    TArrayInt a;
    int f0, f1, f2;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : a(o.a), f0(o.f0), f1(o.f1), f2(o.f2) {}
