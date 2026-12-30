struct Inner_104312B0 { int data[129]; };
struct C_104312B0 {
    Inner_104312B0 m;
    C_104312B0& operator=(const C_104312B0& Other);
};
C_104312B0& C_104312B0::operator=(const C_104312B0& Other) {
    m = Other.m;
    return *this;
}
