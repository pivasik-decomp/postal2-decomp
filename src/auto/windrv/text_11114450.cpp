#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11114450(V *out, const V *b);
};
void C::func_11114450(V *out, const V *b) {
    out->x = x + b->x;
    out->y = y + b->y;
}
