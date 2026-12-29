/* Engine Shard B Wave 3 - 100.0% match */
struct V4 { int a, b, c, d; };
extern "C" int __cdecl func_10496520(const V4* x, const V4* y) {
    if (x->a == y->a && x->b == y->b && x->c == y->c && x->d == y->d)
        return 0;
    return 1;
}
