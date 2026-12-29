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
    Mid(const Mid& o);
    ~Mid();
};
class MFC {
public:
    int x;
    MFC(const MFC& o);
};
class Sub : public Mid {
public:
    MFC mfc;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : Mid(o), mfc(o.mfc) {}
