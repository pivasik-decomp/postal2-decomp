struct S {
    int f[20];
    int Get() const;
};
int S::Get() const {
    return f[19];
}
