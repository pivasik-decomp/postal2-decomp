#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    C *func_11012CA0(const V *b);
};
C *C::func_11012CA0(const V *b) {
    x += b->x;
    y += b->y;
    return this;
}
