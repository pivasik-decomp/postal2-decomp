#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_10202C4D();
    C *func_10275BC0(void *p);
};
C *C::func_10275BC0(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_10202C4D();
    } else {
        field4 = 0;
        D_10202C4D();
    }
    return this;
}
