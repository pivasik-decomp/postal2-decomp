#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FString {
public:
    ~FString();
    char pad[0x0C];
};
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
class Mid : public Base {
public:
    FString s0;
    char gap[0x14];
};
class Sub : public Mid {
public:
    Inner in;
    char trail[8];
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
