struct C_10431A70 {
    int a, b;
    C_10431A70& operator=(const C_10431A70& Other);
};
C_10431A70& C_10431A70::operator=(const C_10431A70& Other) {
    a = Other.a;
    b = Other.b;
    return *this;
}
