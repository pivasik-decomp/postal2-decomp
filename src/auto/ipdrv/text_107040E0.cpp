struct Pair8 {
    int A;
    int B;
    int Equals(const Pair8& Other) const;
};
int Pair8::Equals(const Pair8& Other) const {
    return A == Other.A && B == Other.B;
}
