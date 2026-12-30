struct C_10431280 {
    int v;
    C_10431280& operator=(const C_10431280& Other);
};
C_10431280& C_10431280::operator=(const C_10431280& Other) {
    v = Other.v;
    return *this;
}
