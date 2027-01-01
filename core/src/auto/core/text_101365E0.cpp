// --- repacked from src/auto/core/w254_func_101365E0.cpp (0x101365E0) ---
extern "C" double __cdecl func_1013A4C0(double X);
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator/(float Scale) const { float RScale = 1.0f / Scale; return FVector(X * RScale, Y * RScale, Z * RScale); }
    FVector __thiscall UnsafeNormal() const;
};
FVector FVector::UnsafeNormal() const {
    return FVector(X, Y, Z) / (float)func_1013A4C0(X * X + Y * Y + Z * Z);
}
