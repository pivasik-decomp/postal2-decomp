struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad0[60];
    int f0;
    int f1;
    char pad2[4];
    int f2;
    int f3;
    char pad4[4];
    int f4;
    int f5;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o), f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4), f5(o.f5) {}
