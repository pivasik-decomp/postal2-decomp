struct S {
    int f[11];
    int Get() const;
};
int S::Get() const {
    return f[10];
}
