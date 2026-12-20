#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11114450(V *out, const V *b);
};
#pragma optimize("s", on)
#pragma optimize("y", off)
void C::func_11114450(V *out, const V *b) {
    out->x = x + b->x;
    out->y = y + b->y;
}
#pragma optimize("y", on)
#pragma optimize("s", off)
