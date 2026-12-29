#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct Base { int pad[2]; virtual ~Base(); };
struct Mem { ~Mem(); };
struct Sub : Base { Mem m; virtual void foo() {} };
Sub* force_it(Sub* p) { delete p; return new Sub(); }
