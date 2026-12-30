struct Inner_10432A70 { int data[20]; };
struct C_10432A70 {
    Inner_10432A70 m;
    C_10432A70& operator=(const C_10432A70& Other);
};
C_10432A70& C_10432A70::operator=(const C_10432A70& Other) {
    m = Other.m;
    return *this;
}
