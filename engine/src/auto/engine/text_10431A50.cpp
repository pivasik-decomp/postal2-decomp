struct S16 { int a, b, c, d; };
struct C_10431A50 {
    S16 v;
    C_10431A50& operator=(const C_10431A50& Other);
};
C_10431A50& C_10431A50::operator=(const C_10431A50& Other) {
    v = Other.v;
    return *this;
}
