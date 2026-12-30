struct S12 { int a, b, c; };
extern "C" int func_10496560(const S12* x, const S12* y) {
    return x->a != y->a || x->b != y->b || x->c != y->c;
}
