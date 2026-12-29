/* Engine Shard A - 100.0% match */
struct M_10421C50 {
    int x[3];
    M_10421C50& operator=(const M_10421C50&);
};
struct S_104330F0 {
    int a;
    int b;
    M_10421C50 m;
    int c, d, e, f;
    S_104330F0& operator=(const S_104330F0& o) {
        a = o.a;
        b = o.b;
        m = o.m;
        c = o.c;
        d = o.d;
        e = o.e;
        f = o.f;
        return *this;
    }
};
S_104330F0& S_104330F0_assign(S_104330F0* self, const S_104330F0& o) {
    return (*self = o);
}
