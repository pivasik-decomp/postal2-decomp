
struct S5B80 {
    char Pad[16];
    int B;
    void CopyFrom(const S5B80& Other);
    void Finish();
    S5B80& operator=(const S5B80& Other);
};
S5B80& S5B80::operator=(const S5B80& Other) {
    CopyFrom(Other);
    B = Other.B;
    Finish();
    return *this;
}
