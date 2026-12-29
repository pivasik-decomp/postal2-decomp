
struct S5A60 {
    char Pad[16];
    int B;
    void CopyFrom(const S5A60& Other);
    void Finish();
    S5A60& operator=(const S5A60& Other);
};
S5A60& S5A60::operator=(const S5A60& Other) {
    CopyFrom(Other);
    B = Other.B;
    Finish();
    return *this;
}
