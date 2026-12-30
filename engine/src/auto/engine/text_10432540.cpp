struct Inner_10432540 { int data[2]; };
struct C_10432540 {
    Inner_10432540 m;
    C_10432540& operator=(const C_10432540& Other);
};
C_10432540& C_10432540::operator=(const C_10432540& Other) {
    m = Other.m;
    return *this;
}
