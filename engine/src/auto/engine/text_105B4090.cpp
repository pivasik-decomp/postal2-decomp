/* Batch 215 - 100.0% zero-alias match */
struct S {
    int a;
    int b;
    int* p;
    unsigned int c;
    float d;
};
extern "C" int __cdecl func_105B4090(const S* x, const S* y) {
    if (x->c > y->c) return 1;
    if (x->c < y->c) return -1;
    if (x->a != y->a) return x->a - y->a;
    if (x->b != y->b) return y->b - x->b;
    if (x->p[1] > y->p[1]) return 1;
    if (x->p[1] < y->p[1]) return -1;
    return (int)(x->d - y->d);
}
