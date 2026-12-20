#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_110026E9();
    C *func_110107C0(void *p);
};
C *C::func_110107C0(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_110026E9();
    } else {
        field4 = 0;
        D_110026E9();
    }
    return this;
}
