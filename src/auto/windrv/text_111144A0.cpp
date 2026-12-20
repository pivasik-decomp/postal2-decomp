#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    C *func_111144A0(const V *b);
};
#pragma optimize("y", off)
C *C::func_111144A0(const V *b) {
    x += b->x;
    y += b->y;
    return this;
}
#pragma optimize("y", on)
