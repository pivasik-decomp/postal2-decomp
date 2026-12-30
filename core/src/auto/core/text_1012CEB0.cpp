struct S {
    unsigned char f[16];
    unsigned char Get() const;
};
unsigned char S::Get() const {
    return f[15];
}
