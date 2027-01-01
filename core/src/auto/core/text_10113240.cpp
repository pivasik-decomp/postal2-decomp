// --- repacked from src/auto/core/w252_func_10113320.cpp (0x10113320) ---
struct FVector {
    float X, Y, Z;
};
struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
    FCoords(const FVector &InOrigin, const FVector &InX, const FVector &InY, const FVector &InZ);
};
FCoords::FCoords(const FVector &InOrigin, const FVector &InX, const FVector &InY, const FVector &InZ)
    : Origin(InOrigin), XAxis(InX), YAxis(InY), ZAxis(InZ) {}
