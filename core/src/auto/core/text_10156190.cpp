// --- repacked from src/auto/core/w254_func_10156190.cpp (0x10156190) ---
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
};
extern "C" FVector __cdecl func_10156190(const FVector* A, const FVector* B, float Alpha) {
    FVector Diff = *B - *A;
    FVector Scaled = Diff * Alpha;
    FVector Result = *A + Scaled;
    return Result;
}
