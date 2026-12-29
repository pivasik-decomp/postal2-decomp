struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad0[60];
    int f0;
    char pad1[4];
    int f1;
    int f2;
    char pad3[4];
    int f3;
    int f4;
    char pad5[4];
    int f5;
    int f6;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o), f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4), f5(o.f5), f6(o.f6) {}
