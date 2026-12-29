#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

struct M1 { int p[3]; ~M1(); };
struct M2 { int p[3]; ~M2(); };
struct M3 { int p[3]; ~M3(); };
struct __declspec(novtable) Base { virtual ~Base() {} };
struct Sub : Base { M1 a; M2 b; M3 c; virtual void foo() {} };
Sub* force_it(Sub* p) { delete p; return new Sub(); }
