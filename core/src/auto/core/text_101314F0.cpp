struct S {
    int f[6];
    int Get() const;
};
int S::Get() const {
    return f[5];
}
