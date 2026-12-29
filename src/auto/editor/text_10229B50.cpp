
struct FVector { float X, Y, Z; };
static __forceinline FVector Sub(const FVector& a, const FVector& b) {
    FVector r = { a.X - b.X, a.Y - b.Y, a.Z - b.Z };
    return r;
}
static __forceinline float Dot(const FVector& a, const FVector& b) {
    return a.X * b.X + a.Y * b.Y + a.Z * b.Z;
}
extern "C" float __cdecl func_10229B50(const FVector* a, const FVector* b, const FVector* c) {
    return Dot(Sub(*a, *b), *c);
}
