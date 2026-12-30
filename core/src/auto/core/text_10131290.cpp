struct S {
    int f[12];
    int Get() const;
};
int S::Get() const {
    return f[11];
}
