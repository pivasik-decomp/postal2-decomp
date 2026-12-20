#include "common.h"

extern int D_1104B7D8;
struct C {
    void *vtbl;
    int b;
    int c;
    C *func_11010A10(const C *src);
};
C *C::func_11010A10(const C *src) {
    vtbl = &D_1104B7D8;
    b = src->b;
    c = src->c;
    return this;
}
