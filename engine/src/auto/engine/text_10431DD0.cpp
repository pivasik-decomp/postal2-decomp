struct FSub1D30 { int a, b, c; FSub1D30& operator=(const FSub1D30& O); };
struct FObj31DD0 {
    int f_00, f_04, f_08, f_0c;
    FSub1D30 s_10;
    FObj31DD0& operator=(const FObj31DD0& O);
};
FObj31DD0& FObj31DD0::operator=(const FObj31DD0& O) {
    f_00 = O.f_00;
    f_04 = O.f_04;
    f_08 = O.f_08;
    f_0c = O.f_0c;
    s_10 = O.s_10;
    return *this;
}
