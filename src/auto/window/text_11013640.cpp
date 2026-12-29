#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Base {
public:
    virtual ~Base();
    char pad[152];
};
class Mid : public Base {
public:
    void DestroyMid();
    virtual ~Mid() { DestroyMid(); }
};
class Sub : public Mid {
public:
    void DestroySub();
    virtual ~Sub() { DestroySub(); }
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
