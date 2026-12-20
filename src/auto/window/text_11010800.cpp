#include "common.h"

struct C {
    void *field0;
    int field4;
    void D_1100123A();
    C *func_11010800(void *p);
};
C *C::func_11010800(void *p) {
    field0 = p;
    if (p) {
        field4 = *(int*)((char*)p + 0x3c);
        D_1100123A();
    } else {
        field4 = 0;
        D_1100123A();
    }
    return this;
}
