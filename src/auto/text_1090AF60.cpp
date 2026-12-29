
extern __declspec(dllimport) double __cdecl appSqrt(double Value);
struct FVec { float X, Y, Z; };
extern "C" float __cdecl FDist_AF60(const FVec& V1, const FVec& V2) {
    float dx = V2.X - V1.X;
    float dy = V2.Y - V1.Y;
    float dz = V2.Z - V1.Z;
    return (float)appSqrt(dx * dx + dy * dy + dz * dz);
}
