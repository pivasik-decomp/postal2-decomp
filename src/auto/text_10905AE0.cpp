
struct S5AE0 {
    char Pad[16];
    int B;
    void CopyFrom(const S5AE0& Other);
    void Finish();
    S5AE0& operator=(const S5AE0& Other);
};
S5AE0& S5AE0::operator=(const S5AE0& Other) {
    CopyFrom(Other);
    B = Other.B;
    Finish();
    return *this;
}
