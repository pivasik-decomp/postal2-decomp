struct Inner_10431FF0 { int data[11]; };
struct C_10431FF0 {
    Inner_10431FF0 m;
    C_10431FF0& operator=(const C_10431FF0& Other);
};
C_10431FF0& C_10431FF0::operator=(const C_10431FF0& Other) {
    m = Other.m;
    return *this;
}
