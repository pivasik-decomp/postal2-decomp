
struct Sub5B20 {
    char Pad[16];
    void CopyFrom(const Sub5B20& Other);
};
struct S5B20 {
    Sub5B20 A;
    int B;
    int C;
    int D;
    void Finish();
    S5B20& operator=(const S5B20& Other);
};
S5B20& S5B20::operator=(const S5B20& Other) {
    A.CopyFrom(Other.A);
    B = Other.B;
    Finish();
    C = Other.C;
    D = Other.D;
    return *this;
}
