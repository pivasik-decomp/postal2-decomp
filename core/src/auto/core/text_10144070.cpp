struct FIter {
    void* A;
    void* B;
    int C;
    int D;
    FIter(void* InA);
};
FIter::FIter(void* InA)
    : A(InA), B(InA), C(0), D(0)
{
}
