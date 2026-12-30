struct FVector { float X, Y, Z; };
extern "C" float __stdcall func_10479D40(const FVector& A, const FVector& B) {
    return A.X * B.X + A.Y * B.Y + A.Z * B.Z;
}
