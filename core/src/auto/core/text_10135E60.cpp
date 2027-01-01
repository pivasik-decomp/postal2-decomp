// --- repacked from src/auto/core/w254_func_10135E60.cpp (0x10135E60) ---
struct FVector;
struct FCoords {
    float OriginX, OriginY, OriginZ;
    float XAxisX, XAxisY, XAxisZ;
    float YAxisX, YAxisY, YAxisZ;
    float ZAxisX, ZAxisY, ZAxisZ;
};
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector __thiscall TransformVectorBy(const FCoords& C) const;
};
FVector FVector::TransformVectorBy(const FCoords& C) const {
    return FVector(
        X * C.XAxisX + Y * C.YAxisX + Z * C.ZAxisX,
        X * C.XAxisY + Y * C.YAxisY + Z * C.ZAxisY,
        X * C.XAxisZ + Y * C.YAxisZ + Z * C.ZAxisZ
    );
}
