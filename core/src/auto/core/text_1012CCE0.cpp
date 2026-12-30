struct S {
    void* f[3];
    void* Get() const;
};
void* S::Get() const {
    return f[2];
}
