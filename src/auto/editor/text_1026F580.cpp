#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct Sub {
    ~Sub();
};
void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1)
        GMalloc->Free(p);
    return p;
}
