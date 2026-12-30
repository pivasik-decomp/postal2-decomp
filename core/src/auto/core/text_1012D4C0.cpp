struct S {
    int f[2];
    int Get() const;
};
int S::Get() const {
    return f[1];
}
