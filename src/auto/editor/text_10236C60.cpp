#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_102011B3();
    C *func_10236C60(void *p);
};
C *C::func_10236C60(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_102011B3();
    } else {
        field4 = 0;
        D_102011B3();
    }
    return this;
}
