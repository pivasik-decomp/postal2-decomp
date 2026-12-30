struct FBase {
    char pad[0x40];
    FBase(const FBase& Other);
};
struct F24 {
    char d[24];
};
struct FDerived : public FBase {
    int f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    F24 a, b, c, d;
    FDerived(const FDerived& Other);
};
FDerived::FDerived(const FDerived& Other)
    : FBase(Other)
    , f0(Other.f0), f1(Other.f1), f2(Other.f2), f3(Other.f3)
    , f4(Other.f4), f5(Other.f5), f6(Other.f6), f7(Other.f7)
    , f8(Other.f8), f9(Other.f9), f10(Other.f10)
    , a(Other.a), b(Other.b), c(Other.c), d(Other.d)
{}
