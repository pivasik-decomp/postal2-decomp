struct S12 { int a, b, c; };
extern "C" void func_104860B0(S12* x, S12* y) {
    S12 tmp = *x; *x = *y; *y = tmp;
}
