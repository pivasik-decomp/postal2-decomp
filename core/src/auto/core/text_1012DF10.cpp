extern "C" int __cdecl appFloor(float Value);
inline float FSnap(float Location, float Grid) {
    if (Grid == 0.f) return Location;
    return appFloor((Location + 0.5 * Grid) / Grid) * Grid;
}
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector GridSnap(const FVector& Grid);
};
FVector FVector::GridSnap(const FVector& Grid) {
    return FVector(
        FSnap(X, Grid.X),
        FSnap(Y, Grid.Y),
        FSnap(Z, Grid.Z)
    );
}
