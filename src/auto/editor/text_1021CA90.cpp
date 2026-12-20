#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_10203378();
    C *func_1021CA90(void *p);
};
C *C::func_1021CA90(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_10203378();
    } else {
        field4 = 0;
        D_10203378();
    }
    return this;
}
