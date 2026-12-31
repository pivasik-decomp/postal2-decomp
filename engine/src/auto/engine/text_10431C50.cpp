struct FSub1C50 { int a, b, c; FSub1C50& operator=(const FSub1C50& O); };
struct FSub3070 { int a, b, c; FSub3070& operator=(const FSub3070& O); };
struct FObj31C50 {
    int f_00, f_04;
    FSub1C50 s_08;
    int f_14, f_18, f_1c;
    FSub3070 s_20;
    FObj31C50& operator=(const FObj31C50& O);
};
FObj31C50& FObj31C50::operator=(const FObj31C50& O) {
    f_00 = O.f_00;
    s_08 = O.s_08;
    f_14 = O.f_14;
    f_18 = O.f_18;
    f_1c = O.f_1c;
    s_20 = O.s_20;
    return *this;
}
