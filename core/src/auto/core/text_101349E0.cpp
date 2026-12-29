typedef float FLOAT;
struct FVector {
    FLOAT X, Y, Z;
    FLOAT SizeSquared2D() const;
};
FLOAT FVector::SizeSquared2D() const {
    return X * X + Y * Y;
}
