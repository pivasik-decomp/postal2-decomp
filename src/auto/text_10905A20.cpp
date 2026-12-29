
struct S5A20 {
    char Pad[16];
    int B;
    void CopyFrom(const S5A20& Other);
    void Finish();
    S5A20& operator=(const S5A20& Other);
};
S5A20& S5A20::operator=(const S5A20& Other) {
    CopyFrom(Other);
    B = Other.B;
    Finish();
    return *this;
}
