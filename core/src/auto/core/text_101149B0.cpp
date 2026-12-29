struct FVector { float X, Y, Z; };
struct FSphere : public FVector {
    float W;
    FSphere(FVector V, float InW);
};
FSphere::FSphere(FVector V, float InW) : FVector(V), W(InW) {}
