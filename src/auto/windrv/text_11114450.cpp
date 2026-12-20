#include "common.h"

struct V { int x, y; };
struct C {
    int x, y;
    void func_11114450(V *out, const V *b);
};
void C::func_11114450(V *out, const V *b) {
    out->x = b->x + x;
    out->y = b->y + y;
}
