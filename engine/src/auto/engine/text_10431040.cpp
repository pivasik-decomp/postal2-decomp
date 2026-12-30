struct Inner_10431040 { int data[10]; };
struct C_10431040 {
    Inner_10431040 m;
    C_10431040& operator=(const C_10431040& Other);
};
C_10431040& C_10431040::operator=(const C_10431040& Other) {
    m = Other.m;
    return *this;
}
