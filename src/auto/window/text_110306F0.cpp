#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Inner1 {
public:
    ~Inner1();
    char pad[0x90];
};
class Inner2 {
public:
    ~Inner2();
    int x;
};
class Base {
public:
    virtual ~Base();
    char pad[0x38];
};
class Base2 {
public:
    virtual void v2() = 0;
};
class Mid : public Base, public Base2 {
public:
    int gap40;
    Inner1 in1;
};
class Sub : public Mid {
public:
    Inner2 in2;
    char trail[36];
    void DestroySub();
    virtual void v2();
    virtual ~Sub() { DestroySub(); }
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
