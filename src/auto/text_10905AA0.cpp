
struct S5AA0 {
    char Pad[16];
    int B;
    void CopyFrom(const S5AA0& Other);
    void Finish();
    S5AA0& operator=(const S5AA0& Other);
};
S5AA0& S5AA0::operator=(const S5AA0& Other) {
    CopyFrom(Other);
    B = Other.B;
    Finish();
    return *this;
}
