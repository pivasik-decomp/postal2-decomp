struct S {
    int f[27];
    int Get() const;
};
int S::Get() const {
    return f[26];
}
