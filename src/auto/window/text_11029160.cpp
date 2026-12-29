#include "common.h"
class Base { public: virtual void v0(); char pad[0x38]; Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
struct Block { int x[12]; };
class Sub : public Base {
public:
    int f0, f1;
    Block blk;
    FString s;
    int g0, g1, g2, g3;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), f0(o.f0), f1(o.f1), blk(o.blk), s(o.s), g0(o.g0), g1(o.g1), g2(o.g2), g3(o.g3) {}
