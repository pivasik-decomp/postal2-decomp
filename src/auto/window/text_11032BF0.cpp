#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct Base0 { char pad[0x38]; void Destroy(); virtual ~Base0(); };
struct Mix { virtual void mf() {} };
struct Base1 : Base0 { virtual ~Base1() { Destroy(); } };
struct M { ~M(); };
struct Sub : Base1, Mix { M m; virtual ~Sub() { Destroy(); } };
void force_it() { Sub s; }
