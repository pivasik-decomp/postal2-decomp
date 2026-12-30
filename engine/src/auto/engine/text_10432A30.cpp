struct Inner_10432A30 { int data[11]; };
struct C_10432A30 {
    Inner_10432A30 m;
    C_10432A30& operator=(const C_10432A30& Other);
};
C_10432A30& C_10432A30::operator=(const C_10432A30& Other) {
    m = Other.m;
    return *this;
}
