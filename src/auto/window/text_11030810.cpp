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
    char pad[0x40];
};
class Sub : public Base {
public:
    Inner in;
    char trail[140];
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
