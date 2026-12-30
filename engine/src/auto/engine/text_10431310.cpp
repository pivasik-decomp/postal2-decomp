struct Inner_10431310 { int data[9]; };
struct C_10431310 {
    Inner_10431310 m;
    C_10431310& operator=(const C_10431310& Other);
};
C_10431310& C_10431310::operator=(const C_10431310& Other) {
    m = Other.m;
    return *this;
}
