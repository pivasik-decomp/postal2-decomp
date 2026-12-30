struct Inner_10432B40 { int data[3]; };
struct C_10432B40 {
    Inner_10432B40 m;
    C_10432B40& operator=(const C_10432B40& Other);
};
C_10432B40& C_10432B40::operator=(const C_10432B40& Other) {
    m = Other.m;
    return *this;
}
