#include "common.h"
class Base1 {
public:
    virtual void v1();
    unsigned char pad[0x3c - 4];
};
class Base2 {
public:
    virtual void v2();
    unsigned char pad[0xfc - 0x40];
};
class Mid : public Base1, public Base2 {
public:
    Mid(void* a, int b);
    ~Mid();
};
class Mfc1 {
public:
    virtual void vm1();
};
class Mfc2 {
public:
    virtual void vm2();
    unsigned char pad[0x148 - 0x104];
};
class MfcBase : public Mfc1, public Mfc2 {
public:
    MfcBase(void* o, int a, int b, int c);
};
class Mfc : public MfcBase {
public:
    int f148;
    Mfc(void* o, int a, int b, int c, int d) : MfcBase(o, a, b, c), f148(d) {}
};
class Sub : public Mid {
public:
    Mfc mfc;
    Sub(void* a, int b, int c, int d);
};
Sub::Sub(void* a, int b, int c, int d) : Mid(a, 0), mfc(this, 0, b, c, d) {}
