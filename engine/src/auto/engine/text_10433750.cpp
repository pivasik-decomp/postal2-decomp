/* Engine Shard A Wave 3 - 100.0% zero-reloc match */
struct Base_10433750 {
    int vtbl;
    int b;
    Base_10433750& operator=(const Base_10433750& o) {
        b = o.b;
        return *this;
    }
};
struct S_10433750 : Base_10433750 {
    int c, d, e, f;
    S_10433750& operator=(const S_10433750& o) {
        b = o.b;
        Base_10433750::operator=(o);
        c = o.c;
        d = o.d;
        e = o.e;
        f = o.f;
        return *this;
    }
};
S_10433750& S_10433750_assign(S_10433750* self, const S_10433750& o) {
    return (*self = o);
}
