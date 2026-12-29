#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct Base { char pad[0x98]; virtual ~Base(); };
class __declspec(dllimport) FString { public: ~FString(); char data[0x0c]; };
struct Sub : Base {
    FString s;
    void Destroy();
    virtual ~Sub() { Destroy(); }
};
void force_it() { Sub s; }
