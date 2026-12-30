struct Inner_10432B60 { int data[5]; };
struct C_10432B60 {
    Inner_10432B60 m;
    C_10432B60& operator=(const C_10432B60& Other);
};
C_10432B60& C_10432B60::operator=(const C_10432B60& Other) {
    m = Other.m;
    return *this;
}
