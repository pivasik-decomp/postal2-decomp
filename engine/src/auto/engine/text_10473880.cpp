extern "C" const float D_106512C0;
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct FVector {
    float X, Y, Z;
};
extern "C" float __stdcall func_10473880(const FVector& V) {
    return (float)sqrt(V.X * V.X + D_106512C0 + V.Y * V.Y + V.Z * V.Z);
}
