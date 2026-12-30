struct S {
    void* f[4];
    void* Get() const;
};
void* S::Get() const {
    return f[3];
}
