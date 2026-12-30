struct S {
    unsigned short f[7];
    unsigned short Get() const;
};
unsigned short S::Get() const {
    return f[6];
}
