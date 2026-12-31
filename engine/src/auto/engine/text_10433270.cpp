struct FSub4B10 { int a, b, c; FSub4B10& operator=(const FSub4B10& O); };
struct FObj33270 {
    int f_00;
    FSub4B10 s_04;
    int f_10, f_14, f_18;
    FObj33270& operator=(const FObj33270& O);
};
FObj33270& FObj33270::operator=(const FObj33270& O) {
    s_04 = O.s_04;
    f_10 = O.f_10;
    f_14 = O.f_14;
    f_18 = O.f_18;
    return *this;
}
