struct Inner_10431610 { int data[17]; };
struct C_10431610 {
    Inner_10431610 m;
    C_10431610& operator=(const C_10431610& Other);
};
C_10431610& C_10431610::operator=(const C_10431610& Other) {
    m = Other.m;
    return *this;
}
