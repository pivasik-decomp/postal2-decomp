#include "common.h"

struct C {
    int pad0;
    int b;
    int c;
    C *func_1102E0A0(const C *src);
};
C *C::func_1102E0A0(const C *src) {
    b = src->b;
    c = src->c;
    return this;
}
