struct Inner_10431D20 { int data[4]; };
struct C_10431D20 {
    Inner_10431D20 m;
    C_10431D20& operator=(const C_10431D20& Other);
};
C_10431D20& C_10431D20::operator=(const C_10431D20& Other) {
    m = Other.m;
    return *this;
}
