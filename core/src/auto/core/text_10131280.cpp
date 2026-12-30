struct S {
    int f[13];
    int Get() const;
};
int S::Get() const {
    return f[12];
}
