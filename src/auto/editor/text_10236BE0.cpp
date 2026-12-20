#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_1020115E();
    C *func_10236BE0(void *p);
};
C *C::func_10236BE0(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_1020115E();
    } else {
        field4 = 0;
        D_1020115E();
    }
    return this;
}
