struct S {
    int f[10];
    int Get() const;
};
int S::Get() const {
    return f[9];
}
