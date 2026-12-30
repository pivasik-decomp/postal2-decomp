struct Sub_1C {
    unsigned char Data[0xC];
    Sub_1C(const Sub_1C&);
};
struct Sub_44 {
    unsigned char Data[0xC];
    Sub_44(const Sub_44&);
};
struct Struct_10431660 {
    unsigned short f00, f02, f04, f06, f08, f0a, f0c, f0e, f10;
    unsigned char pad12[6];
    int f18;
    Sub_1C f1c;
    int f28, f2c, f30, f34, f38, f3c;
    int pad40;
    Sub_44 f44;
    int f50, f54, f58;
    Struct_10431660(const Struct_10431660& o);
};
Struct_10431660::Struct_10431660(const Struct_10431660& o)
    : f00(o.f00), f02(o.f02), f04(o.f04), f06(o.f06), f08(o.f08),
      f0a(o.f0a), f0c(o.f0c), f0e(o.f0e), f10(o.f10),
      f18(o.f18), f1c(o.f1c),
      f28(o.f28), f2c(o.f2c), f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c),
      f44(o.f44), f50(o.f50), f54(o.f54), f58(o.f58)
{}
