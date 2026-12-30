struct FBase {
    char pad[0x3c];
    FBase(const FBase& Other);
};
struct FSub {
    int a, b;
};
struct FDerived : public FBase {
    int f3c;
    int pad40;
    FSub s44;
    int pad4c;
    FSub s50;
    int pad58;
    FSub s5c;
    int pad64;
    FSub s68;
    int pad70;
    FSub s74;
    int pad7c;
    FSub s80;
    int pad88;
    FSub s8c;
    int pad94;
    FSub s98;
    int pada0;
    FSub sa4;
    int padac;
    FSub sb0;
    FDerived(const FDerived& Other);
};
FDerived::FDerived(const FDerived& Other)
    : FBase(Other)
    , f3c(Other.f3c)
    , s44(Other.s44)
    , s50(Other.s50)
    , s5c(Other.s5c)
    , s68(Other.s68)
    , s74(Other.s74)
    , s80(Other.s80)
    , s8c(Other.s8c)
    , s98(Other.s98)
    , sa4(Other.sa4)
    , sb0(Other.sb0)
{}
