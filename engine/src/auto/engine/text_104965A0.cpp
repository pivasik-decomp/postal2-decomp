struct S12 { int a, b, c; };
extern "C" int func_104965A0(const S12* x, const S12* y) {
    return x->a != y->a || x->b != y->b || x->c != y->c;
}
