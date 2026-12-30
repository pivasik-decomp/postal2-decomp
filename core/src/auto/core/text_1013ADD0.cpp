struct S {
    void* f[16];
    void* Get() const;
};
void* S::Get() const {
    return f[15];
}
