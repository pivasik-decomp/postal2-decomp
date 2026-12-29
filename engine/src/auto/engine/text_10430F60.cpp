/* Engine Shard A - 100.0% match */
struct M_104229C0 {
    int x[3];
    M_104229C0& operator=(const M_104229C0&);
};
struct S_10430F60 {
    int pad0;
    M_104229C0 m04;
    int f10, f14, f18, f1c, f20, f24, f28;
    S_10430F60& operator=(const S_10430F60& o) {
        m04 = o.m04;
        f10 = o.f10;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        f24 = o.f24;
        f28 = o.f28;
        return *this;
    }
};
S_10430F60& S_10430F60_assign(S_10430F60* self, const S_10430F60& o) {
    return (*self = o);
}
