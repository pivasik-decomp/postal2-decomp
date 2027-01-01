// --- repacked from src/auto/core/w254_func_101325D0.cpp (0x101325D0) ---
extern "C" double D_101A2240;
extern "C" double __cdecl func_1013A4C0(double X);
static inline double appSqrt(double V) { return func_1013A4C0(V); }
struct FVector {
    float X, Y, Z;
    int __thiscall Normalize();
};
int FVector::Normalize() {
    float SquareSum = X * X + Y * Y + Z * Z;
    if (SquareSum >= D_101A2240) {
        float Scale = 1.0f / (float)appSqrt(SquareSum);
        X *= Scale;
        Y *= Scale;
        Z *= Scale;
        return 1;
    }
    return 0;
}
