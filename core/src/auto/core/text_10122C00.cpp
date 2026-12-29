typedef float FLOAT;
struct FVector { FLOAT X, Y, Z; };
struct FPlane : public FVector {
    FLOAT W;
    FPlane() {}
    FPlane(FLOAT InX, FLOAT InY, FLOAT InZ, FLOAT InW) { X = InX; Y = InY; Z = InZ; W = InW; }
    FPlane operator/(FLOAT Scale) const;
};
FPlane FPlane::operator/(FLOAT Scale) const {
    FLOAT RScale = 1.f / Scale;
    return FPlane(X * RScale, Y * RScale, Z * RScale, W * RScale);
}
