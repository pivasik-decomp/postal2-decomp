struct S {
    void* f[11];
    void* Get() const;
};
void* S::Get() const {
    return f[10];
}
