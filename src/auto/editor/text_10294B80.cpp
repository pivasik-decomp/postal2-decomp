#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(const UObject&); ~UObject(); };
class __declspec(dllimport) FArray {
protected:
    FArray(int InNum, int ElementSize);
public:
    int* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
class TArrayInt : public FArray {
public:
    TArrayInt(const TArrayInt& o) : FArray(o.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; ++i)
            Data[i] = o.Data[i];
    }
};
class Sub : public UObject {
public:
    TArrayInt arr;
    int f34;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : UObject(o), arr(o.arr), f34(o.f34) {}
