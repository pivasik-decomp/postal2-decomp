struct S {
    int f[19];
    int Get() const;
};
int S::Get() const {
    return f[18];
}
