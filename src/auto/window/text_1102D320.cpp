#include "common.h"
class Base {
public:
    virtual void v0() {}
    ~Base();
};
class Sub : public Base {
public:
    void MaybeDestroy();
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Sub s; }
