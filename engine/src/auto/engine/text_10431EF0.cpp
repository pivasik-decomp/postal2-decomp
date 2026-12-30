struct Inner_10431EF0 { int data[3]; };
struct C_10431EF0 {
    Inner_10431EF0 m;
    C_10431EF0& operator=(const C_10431EF0& Other);
};
C_10431EF0& C_10431EF0::operator=(const C_10431EF0& Other) {
    m = Other.m;
    return *this;
}
