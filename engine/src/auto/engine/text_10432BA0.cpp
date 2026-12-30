struct Inner_10432BA0 { int data[2]; };
struct C_10432BA0 {
    Inner_10432BA0 m;
    C_10432BA0& operator=(const C_10432BA0& Other);
};
C_10432BA0& C_10432BA0::operator=(const C_10432BA0& Other) {
    m = Other.m;
    return *this;
}
