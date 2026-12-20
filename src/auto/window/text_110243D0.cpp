#include "common.h"

extern "C" __declspec(dllimport) int __stdcall EndDeferWindowPos(void*);
struct C {
    void *field0;
    int func_110243D0();
};
int C::func_110243D0() {
    return EndDeferWindowPos(field0);
}
