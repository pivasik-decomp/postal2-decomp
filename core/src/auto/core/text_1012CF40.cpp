struct S {
    int f[8];
    int Get() const;
};
int S::Get() const {
    return f[7];
}
