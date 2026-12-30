struct Pair8 {
    int A, B;
    Pair8& operator=(const Pair8& Other);
};
Pair8& Pair8::operator=(const Pair8& Other) {
    A = Other.A;
    B = Other.B;
    return *this;
}
