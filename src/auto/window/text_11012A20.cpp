#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11012A20(V *out, const V *b);
};
void C::func_11012A20(V *out, const V *b) {
    V v;
    v.x = x + b->x;
    v.y = y + b->y;
    *out = v;
}
