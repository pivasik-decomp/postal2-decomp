struct Inner_104315C0 { int data[18]; };
struct C_104315C0 {
    Inner_104315C0 m;
    C_104315C0& operator=(const C_104315C0& Other);
};
C_104315C0& C_104315C0::operator=(const C_104315C0& Other) {
    m = Other.m;
    return *this;
}
