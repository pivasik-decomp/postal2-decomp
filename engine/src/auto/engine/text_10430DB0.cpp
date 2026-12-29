/* Engine Shard A - 100.0% match */
struct M_104227F0 {
    int x[3];
    M_104227F0& operator=(const M_104227F0&);
};
struct S_10430DB0 {
    int pad0;
    int f04;
    M_104227F0 m08;
    int f14, f18, f1c, f20, f24, f28;
    S_10430DB0& operator=(const S_10430DB0& o) {
        f04 = o.f04;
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
S_10430DB0& S_10430DB0_assign(S_10430DB0* self, const S_10430DB0& o) {
    return (*self = o);
}
