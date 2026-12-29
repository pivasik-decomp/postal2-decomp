#include "common.h"
struct Base {
    virtual void v0();
    unsigned char pad[0x38 - 4];
    Base(int count);
    ~Base();
};
struct Sub : public Base {
    int n;
    Sub(int InN);
};
Sub::Sub(int InN) : Base(((unsigned int)(InN * (InN + 1))) / 2), n(InN) {}
