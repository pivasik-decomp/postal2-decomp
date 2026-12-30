struct S {
    int f[5];
    int Get() const;
};
int S::Get() const {
    return f[4];
}
