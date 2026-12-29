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
class Base {
public:
    virtual ~Base();
    char pad[112];
};
class Sub : public Base {
public:
    FString s;
    char trail[16];
    void Destroy();
    virtual ~Sub() { Destroy(); }
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
