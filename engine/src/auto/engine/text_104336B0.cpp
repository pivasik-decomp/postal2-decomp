/* Engine Shard A Wave 3 - 100.0% zero-reloc match */
struct Base_104336B0 {
    int vtbl;
    int b;
    Base_104336B0& operator=(const Base_104336B0& o) {
        b = o.b;
        return *this;
    }
};
struct S_104336B0 : Base_104336B0 {
    int c, d, e;
    S_104336B0& operator=(const S_104336B0& o) {
        b = o.b;
        Base_104336B0::operator=(o);
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};
S_104336B0& S_104336B0_assign(S_104336B0* self, const S_104336B0& o) {
    return (*self = o);
}
