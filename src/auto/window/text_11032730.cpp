#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct WList { void Remove(void**); };
struct Owner { char pad[0x20]; WList Children; };
struct Base0 {
    char pad[0x10];
    Owner* OwnerWindow;
    char pad2[0x2c];
    void Destroy();
    virtual ~Base0();
};
struct Base1 : Base0 {
    virtual ~Base1() {
        if (OwnerWindow) {
            void* self = this;
            OwnerWindow->Children.Remove(&self);
        }
    }
};
struct M { ~M(); };
struct Sub : Base1 {
    M m;
    virtual ~Sub() { Destroy(); }
};
void force_it() { Sub s; }
