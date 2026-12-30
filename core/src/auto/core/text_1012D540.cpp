struct S {
    int f[17];
    int Get() const;
};
int S::Get() const {
    return f[16];
}
