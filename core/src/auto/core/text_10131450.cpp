struct S {
    unsigned int f[3];
    unsigned int Get() const;
};
unsigned int S::Get() const {
    return f[2] >> 31;
}
