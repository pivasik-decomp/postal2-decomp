struct Inner_10431250 { int data[6]; };
struct C_10431250 {
    Inner_10431250 m;
    C_10431250& operator=(const C_10431250& Other);
};
C_10431250& C_10431250::operator=(const C_10431250& Other) {
    m = Other.m;
    return *this;
}
