#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) AEmitter {
public:
    AEmitter(const AEmitter&);
    virtual ~AEmitter();
    char pad[0x2DC];
};
class Base : public AEmitter {
public:
    Base(const Base& o) : AEmitter(o) {}
};
class Sub : public Base {
public:
    int f2e0;
    int f2e4;
    int f2e8;
    unsigned char f2ec;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    int f2f4;
    int f2f8;
    unsigned int c0 : 1;
    unsigned int c1 : 1;
    unsigned int c2 : 1;
    int f300;
    int f304;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : Base(o),
      f2e0(o.f2e0), f2e4(o.f2e4), f2e8(o.f2e8), f2ec(o.f2ec),
      b0(o.b0), b1(o.b1), b2(o.b2), b3(o.b3),
      f2f4(o.f2f4), f2f8(o.f2f8),
      c0(o.c0), c1(o.c1), c2(o.c2),
      f300(o.f300), f304(o.f304) {}
#pragma pack(pop)
