#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UFactory : public UObject {
public:
    virtual ~UFactory();
};
class Sub : public UFactory {
public:
    char pad[112];
    virtual ~Sub() { ConditionalDestroy(); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub* force_it() { Sub s; return new Sub[2]; }
