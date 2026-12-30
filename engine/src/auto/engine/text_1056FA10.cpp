struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
};
struct S_1056FA10 {
    FVector V;
    S_1056FA10() {}
};
S_1056FA10* force_1056FA10() { return new S_1056FA10(); }
