struct S {
    int f[4];
    int Get() const;
};
int S::Get() const {
    return f[3];
}
