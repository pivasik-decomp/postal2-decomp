#include "common.h"

extern "C" int (__stdcall* _imp__EndDeferWindowPos)(void*);
struct C {
    void *field0;
    int func_110243D0();
};
int C::func_110243D0() {
    return _imp__EndDeferWindowPos(field0);
}
