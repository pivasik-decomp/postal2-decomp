extern "C" double appSqrt(double Value);
struct FVector {
    float X, Y, Z;
    float Size2D() const;
};
float FVector::Size2D() const {
    return (float)appSqrt(X * X + Y * Y);
}
