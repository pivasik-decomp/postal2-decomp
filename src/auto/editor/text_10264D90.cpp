#include "common.h"
template<class T> class __declspec(dllimport) TArray {
public:
    TArray(const TArray&);
    ~TArray();
    char pad[0x0C];
};
class Sub : public TArray<unsigned char> {
public:
    int f0, f1, f2, f3, f4, f5, f6, f7, f8;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : TArray<unsigned char>(o),
      f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4),
      f5(o.f5), f6(o.f6), f7(o.f7), f8(o.f8) {}
