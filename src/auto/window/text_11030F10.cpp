#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Inner {
public:
    ~Inner();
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
class Mid : public Base {
public:
    void DestroyMid();
    virtual ~Mid() { DestroyMid(); }
};
class Sub : public Mid, public Base2 {
public:
    Inner in;
    char trail[604];
    void DestroySub();
    virtual void v2();
    virtual ~Sub() { DestroySub(); }
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
