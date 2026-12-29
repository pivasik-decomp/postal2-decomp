typedef float FLOAT;
struct FVector { FLOAT X, Y, Z; };
struct FPlane : public FVector {
    FLOAT W;
    FPlane() {}
    FPlane(FLOAT InX, FLOAT InY, FLOAT InZ, FLOAT InW) { X = InX; Y = InY; Z = InZ; W = InW; }
    FPlane operator*(FLOAT Scale) const;
};
FPlane FPlane::operator*(FLOAT Scale) const {
    return FPlane(X * Scale, Y * Scale, Z * Scale, W * Scale);
}
