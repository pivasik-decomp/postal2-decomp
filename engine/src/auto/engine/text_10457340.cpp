__declspec(dllimport) double appSqrt(double Value);
struct FVector { float X, Y, Z; };
extern "C" float func_10457340(const FVector& A, const FVector& B) {
    float dx = B.X - A.X;
    float dy = B.Y - A.Y;
    float dz = B.Z - A.Z;
    return (float)appSqrt(dy * dy + dx * dx + dz * dz);
}
