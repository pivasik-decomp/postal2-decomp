struct S {
    int f[16];
    int Get() const;
};
int S::Get() const {
    return f[15];
}
