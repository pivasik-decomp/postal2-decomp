struct TBase {
    TBase(const TBase& o);
};
struct TSub : TBase {
    char pad[12];
    int f1, f2, f3;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o), f1(o.f1), f2(o.f2), f3(o.f3) {}
