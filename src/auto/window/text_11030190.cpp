#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Sub;
class ChildList {
public:
    void Remove(Sub* const*);
};
class Owner {
public:
    char pad[0x20];
    ChildList Children;
};
class Base {
public:
    virtual ~Base();
};
class Mid : public Base {
public:
    char gap[0x10];
    Owner* OwnerWindow;
    virtual ~Mid() {
        if (OwnerWindow) {
            Sub* self = (Sub*)this;
            OwnerWindow->Children.Remove(&self);
        }
    }
};
class Sub : public Mid {
public:
    char trail[116];
    void Destroy();
    virtual ~Sub() { Destroy(); }
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
