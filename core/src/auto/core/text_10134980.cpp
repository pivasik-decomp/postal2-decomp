typedef float FLOAT;
extern double appSqrt(double);
struct FVector {
    FLOAT X, Y, Z;
    FLOAT Size() const;
};
FLOAT FVector::Size() const {
    return (FLOAT)appSqrt(X*X + Y*Y + Z*Z);
}
