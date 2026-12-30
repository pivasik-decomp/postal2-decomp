struct Inner_10431F10 { int data[82]; };
struct C_10431F10 {
    Inner_10431F10 m;
    C_10431F10& operator=(const C_10431F10& Other);
};
C_10431F10& C_10431F10::operator=(const C_10431F10& Other) {
    m = Other.m;
    return *this;
}
