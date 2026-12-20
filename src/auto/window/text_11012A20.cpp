#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11012A20(V *out, const V *b);
};
#pragma optimize("s", on)
void C::func_11012A20(V *out, const V *b) {
    out->x = x + b->x;
    out->y = y + b->y;
}
#pragma optimize("s", off)
