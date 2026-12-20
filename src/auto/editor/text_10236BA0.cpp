#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_10202608();
    C *func_10236BA0(void *p);
};
C *C::func_10236BA0(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_10202608();
    } else {
        field4 = 0;
        D_10202608();
    }
    return this;
}
