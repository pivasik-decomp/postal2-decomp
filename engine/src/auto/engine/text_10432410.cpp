/* Engine Shard A - 100.0% match */
struct M_104227F0 {
    int x[3];
    M_104227F0& operator=(const M_104227F0&);
};
struct S_10432410 {
    int pad0;
    int f04, f08, f0c, f10, f14, f18, f1c;
    M_104227F0 m20;
    S_10432410& operator=(const S_10432410& o) {
        f04 = o.f04;
        f08 = o.f08;
        f0c = o.f0c;
        f10 = o.f10;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        m20 = o.m20;
        return *this;
    }
};
S_10432410& S_10432410_assign(S_10432410* self, const S_10432410& o) {
    return (*self = o);
}
