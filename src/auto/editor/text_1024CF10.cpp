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
class Other {
public:
    Other(const Other&);
    ~Other();
    char pad[0x0C];
};
class Sub {
public:
    int f0;
    TArrayInt a;
    int f1, f2, f3;
    Other o;
    int f4;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& x)
    : f0(x.f0), a(x.a), f1(x.f1), f2(x.f2), f3(x.f3), o(x.o), f4(x.f4) {}
