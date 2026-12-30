struct Inner_10432B80 { int data[65]; };
struct C_10432B80 {
    Inner_10432B80 m;
    C_10432B80& operator=(const C_10432B80& Other);
};
C_10432B80& C_10432B80::operator=(const C_10432B80& Other) {
    m = Other.m;
    return *this;
}
