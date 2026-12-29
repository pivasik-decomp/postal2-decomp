struct FVector { float X, Y, Z; };
struct FSphere : public FVector {
    float W;
    FSphere(const FSphere& Other);
};
FSphere::FSphere(const FSphere& Other) : FVector(Other), W(Other.W) {}
