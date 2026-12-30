struct FVector {
    float X, Y, Z;
    float Dot(const FVector& V) const;
};
float FVector::Dot(const FVector& V) const {
    return X * V.X + Y * V.Y + Z * V.Z;
}
