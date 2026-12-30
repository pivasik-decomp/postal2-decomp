struct C_104319E0 {
    int v;
    C_104319E0& operator=(const C_104319E0& Other);
};
C_104319E0& C_104319E0::operator=(const C_104319E0& Other) {
    v = Other.v;
    return *this;
}
