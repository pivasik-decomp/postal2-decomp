struct Inner_10432FE0 { int data[18]; };
struct C_10432FE0 {
    Inner_10432FE0 m;
    C_10432FE0& operator=(const C_10432FE0& Other);
};
C_10432FE0& C_10432FE0::operator=(const C_10432FE0& Other) {
    m = Other.m;
    return *this;
}
