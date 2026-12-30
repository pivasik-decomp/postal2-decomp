struct S {
    void* f[10];
    void* Get() const;
};
void* S::Get() const {
    return f[9];
}
