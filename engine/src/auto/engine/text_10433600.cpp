/* Engine Shard A Wave 3 - 100.0% zero-reloc match */
struct Base_10433600 {
    int vtbl;
    int b;
    Base_10433600& operator=(const Base_10433600& o) {
        b = o.b;
        return *this;
    }
};
struct S_10433600 : Base_10433600 {
    int c, d, e;
    S_10433600& operator=(const S_10433600& o) {
        b = o.b;
        Base_10433600::operator=(o);
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};
S_10433600& S_10433600_assign(S_10433600* self, const S_10433600& o) {
    return (*self = o);
}
