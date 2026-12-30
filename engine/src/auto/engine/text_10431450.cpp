struct Inner_10431450 { int data[5]; };
struct C_10431450 {
    Inner_10431450 m;
    C_10431450& operator=(const C_10431450& Other);
};
C_10431450& C_10431450::operator=(const C_10431450& Other) {
    m = Other.m;
    return *this;
}
