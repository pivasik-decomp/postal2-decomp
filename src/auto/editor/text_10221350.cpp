#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Child {
public:
    virtual ~Child();
};
class __declspec(dllimport) FArchive {
public:
    virtual ~FArchive();
    char pad[0x38];
};
class Sub : public FArchive {
public:
    Child* ch;
    virtual ~Sub() { delete ch; }
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_it() { Sub s; }
