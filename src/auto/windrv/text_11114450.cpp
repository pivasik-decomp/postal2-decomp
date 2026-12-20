#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11114450(V *out, const V *b);
};
#pragma optimize("y", off)
void C::func_11114450(V *out, const V *b) {
    int nx = x + b->x;
    int ny = y + b->y;
    out->x = nx;
    out->y = ny;
}
#pragma optimize("y", on)
