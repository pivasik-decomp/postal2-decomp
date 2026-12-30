struct Sub_84 {
    unsigned char Data[0xC];
    Sub_84(const Sub_84&);
};
struct Elem16 { int a[4]; };
struct Elem20 { int a[8]; };
struct Arr8 {
    int v[8];
    Arr8(const Arr8& o) {
        for (int i = 0; i < 8; i++) v[i] = o.v[i];
    }
};
struct Base_10430E30 {
    Elem16 f00;
    Arr8 f10;
    int f30, f34, f38, f3c, f40;
    Elem20 f44;
    int f64, f68;
    unsigned char f6c, f6d, f6e, f6f;
    int f70, f74, f78, f7c, f80;
    __forceinline Base_10430E30(const Base_10430E30& o)
        : f00(o.f00), f10(o.f10),
          f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c), f40(o.f40),
          f44(o.f44), f64(o.f64), f68(o.f68),
          f6c(o.f6c), f6d(o.f6d), f6e(o.f6e), f6f(o.f6f),
          f70(o.f70), f74(o.f74), f78(o.f78), f7c(o.f7c), f80(o.f80)
    {
        f38 = o.f38;
    }
};
struct Struct_10430E30 : public Base_10430E30 {
    Sub_84 f84;
    Struct_10430E30(const Struct_10430E30& o);
};
Struct_10430E30::Struct_10430E30(const Struct_10430E30& o)
    : Base_10430E30(o), f84(o.f84)
{}
