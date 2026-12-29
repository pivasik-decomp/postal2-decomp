
__declspec(dllimport) double __cdecl appSqrt(double);
struct FVector { float X, Y, Z; };
static __forceinline FVector Sub(const FVector& a, const FVector& b) {
    FVector r = { a.X - b.X, a.Y - b.Y, a.Z - b.Z };
    return r;
}
extern "C" float __cdecl func_10230D00(const FVector* a, const FVector* b) {
    FVector d = Sub(*b, *a);
    return (float)appSqrt(d.X * d.X + d.Y * d.Y + d.Z * d.Z);
}
