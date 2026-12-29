#include "common.h"
struct S_1026FFC0 { int a; int b; };
extern "C" int __cdecl func_1026FFC0(const S_1026FFC0* x, const S_1026FFC0* y) {
    if (x->a > y->a) return 1;
    if (x->a < y->a) return -1;
    if (x->b > y->b) return 1;
    if (x->b < y->b) return -1;
    return 0;
}
