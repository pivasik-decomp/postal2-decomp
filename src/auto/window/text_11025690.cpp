#include "common.h"

extern int D_11051D08;
struct C {
    void *vtbl;
    int b;
    int c;
    C *func_11025690(const C *src);
};
C *C::func_11025690(const C *src) {
    vtbl = &D_11051D08;
    b = src->b;
    c = src->c;
    return this;
}
