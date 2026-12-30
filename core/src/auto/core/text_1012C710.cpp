struct S {
    int f[9];
    int Get() const;
};
int S::Get() const {
    return f[8];
}
