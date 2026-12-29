#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FPreferencesInfo {
public:
    ~FPreferencesInfo();
    char pad[0x0C];
};
class Base {
public:
    virtual ~Base();
    char pad[0x38];
};
class Sub : public Base {
public:
    FPreferencesInfo info;
    char trail[32];
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
