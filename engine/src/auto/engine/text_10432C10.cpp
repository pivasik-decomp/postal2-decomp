struct Inner_10432C10 { int data[6]; };
struct C_10432C10 {
    Inner_10432C10 m;
    C_10432C10& operator=(const C_10432C10& Other);
};
C_10432C10& C_10432C10::operator=(const C_10432C10& Other) {
    m = Other.m;
    return *this;
}
