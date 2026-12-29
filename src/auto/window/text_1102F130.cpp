struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad1[60];
    int f1;
    char pad2[4];
    int f2;
    int f3;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o), f1(o.f1), f2(o.f2), f3(o.f3) {}
