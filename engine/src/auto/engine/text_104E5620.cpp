struct S16 { int a, b, c, d; };
extern "C" int func_104E5620(const S16* x, const S16* y) {
    return x->a == y->a && x->b == y->b && x->c == y->c && x->d == y->d;
}
