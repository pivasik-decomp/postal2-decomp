struct S {
    void* f[7];
    void* Get() const;
};
void* S::Get() const {
    return f[6];
}
