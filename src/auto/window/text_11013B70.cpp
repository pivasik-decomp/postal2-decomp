#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct Base0 { void Destroy(); virtual ~Base0(); };
struct Base1 : Base0 { virtual ~Base1() { Destroy(); } };
struct Sub : Base1 { virtual ~Sub() { Destroy(); } };
void force_it() { Sub s; }
