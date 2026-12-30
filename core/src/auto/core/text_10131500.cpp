struct S {
    int f[7];
    int Get() const;
};
int S::Get() const {
    return f[6];
}
