#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11012A20(V *out, const V *b);
};
void C::func_11012A20(V *out, const V *b) {
    int nx = x + b->x;
    int ny = y + b->y;
    out->x = nx;
    out->y = ny;
}
