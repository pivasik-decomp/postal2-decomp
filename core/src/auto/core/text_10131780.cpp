struct S {
    void* f[8];
    void* Get() const;
};
void* S::Get() const {
    return f[7];
}
