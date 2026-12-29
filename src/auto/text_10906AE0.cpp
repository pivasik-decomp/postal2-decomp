
struct S6AE0 {
    void Inner(int A, int B);
    void Outer(int A, int B);
};
void S6AE0::Outer(int A, int B) {
    Inner(A, B);
}
