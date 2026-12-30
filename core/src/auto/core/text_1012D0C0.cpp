struct S {
    void* f[5];
    void* Get() const;
};
void* S::Get() const {
    return f[4];
}
