struct Inner_10431470 { int data[5]; };
struct C_10431470 {
    Inner_10431470 m;
    C_10431470& operator=(const C_10431470& Other);
};
C_10431470& C_10431470::operator=(const C_10431470& Other) {
    m = Other.m;
    return *this;
}
