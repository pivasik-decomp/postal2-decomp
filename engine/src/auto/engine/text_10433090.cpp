/* Engine Shard A - 100.0% match */
struct M_10421C50 {
    int x[3];
    M_10421C50& operator=(const M_10421C50&);
};
struct S_10433090 {
    int f00;
    int pad04;
    M_10421C50 m08;
    int f14, f18, f1c, f20, f24, f28;
    S_10433090& operator=(const S_10433090& o) {
        f00 = o.f00;
        m08 = o.m08;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        f24 = o.f24;
        f28 = o.f28;
        return *this;
    }
};
S_10433090& S_10433090_assign(S_10433090* self, const S_10433090& o) {
    return (*self = o);
}
