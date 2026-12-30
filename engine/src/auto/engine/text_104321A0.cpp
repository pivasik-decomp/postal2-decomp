struct Inner_104321A0 { int data[3]; };
struct C_104321A0 {
    Inner_104321A0 m;
    C_104321A0& operator=(const C_104321A0& Other);
};
C_104321A0& C_104321A0::operator=(const C_104321A0& Other) {
    m = Other.m;
    return *this;
}
