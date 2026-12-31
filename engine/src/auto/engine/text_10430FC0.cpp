struct FSub1CC0 { int a, b, c; FSub1CC0& operator=(const FSub1CC0& O); };
struct FData16 { int a, b, c, d; };
struct FObj30FC0 {
    int f_00[8];
    FSub1CC0 s_20;
    FData16 d_2c;
    int f_3c;
    FObj30FC0& operator=(const FObj30FC0& O);
};
FObj30FC0& FObj30FC0::operator=(const FObj30FC0& O) {
    for (int i = 0; i < 8; i++) f_00[i] = O.f_00[i];
    s_20 = O.s_20;
    d_2c = O.d_2c;
    f_3c = O.f_3c;
    return *this;
}
