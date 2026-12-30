struct Inner_10431960 { int data[48]; };
struct C_10431960 {
    Inner_10431960 m;
    C_10431960& operator=(const C_10431960& Other);
};
C_10431960& C_10431960::operator=(const C_10431960& Other) {
    m = Other.m;
    return *this;
}
