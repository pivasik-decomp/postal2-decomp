
struct FVector { float X, Y, Z; };
template<class T> inline T Abs(const T A) { return (A >= (T)0) ? A : -A; }
inline float operator|(const FVector& A, const FVector& B) { return A.X * B.X + A.Y * B.Y + A.Z * B.Z; }
extern "C" int __cdecl func_10230D70(const FVector& A, const FVector& B) {
    return Abs((A | B) - 1.0f) <= 0.001f;
}
