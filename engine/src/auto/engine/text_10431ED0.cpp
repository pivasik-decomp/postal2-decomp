struct Inner_10431ED0 { int data[5]; };
struct C_10431ED0 {
    Inner_10431ED0 m;
    C_10431ED0& operator=(const C_10431ED0& Other);
};
C_10431ED0& C_10431ED0::operator=(const C_10431ED0& Other) {
    m = Other.m;
    return *this;
}
