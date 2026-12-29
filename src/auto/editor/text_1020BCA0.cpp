#include "common.h"
class __declspec(dllimport) UObject {
public:
    int ConditionalDestroy();
};
class __declspec(dllimport) UEngine {
public:
    unsigned char pad[0x24];
    virtual ~UEngine();
};
struct Eng2 {
    virtual void f2();
    unsigned char pad[0x1ac - 0x2c];
};
struct Sub1ac {
    unsigned char data[0x1f4 - 0x1ac];
    ~Sub1ac();
};
class __declspec(dllimport) FStringNoInit {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FStringNoInit();
};
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
struct TArr200 : public FArray {
    void Remove(int i, int n);
    ~TArr200() { Remove(0, ArrayNum); }
};
struct Sub : public UEngine, public Eng2 {
    Sub1ac m1ac;
    FStringNoInit m1f4;
    TArr200 m200;
    virtual ~Sub();
};
Sub::~Sub() {
    ((UObject*)this)->ConditionalDestroy();
}
