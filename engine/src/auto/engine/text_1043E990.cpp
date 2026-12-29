/* Engine Shard A - 100.0% match */
struct FVector { float X, Y, Z; };
struct FColor {
    unsigned char R, G, B, A;
    FVector Plane() const;
};
FVector FColor::Plane() const {
    FVector v;
    v.X = B / 255.f;
    v.Y = G / 255.f;
    v.Z = R / 255.f;
    return v;
}
