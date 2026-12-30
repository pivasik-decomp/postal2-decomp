// Auto-matched FVector::operator* (const)
struct FVec_1043EAB0 {
    float X, Y, Z;
    FVec_1043EAB0 operator*(float S) const;
};
FVec_1043EAB0 FVec_1043EAB0::operator*(float S) const {
    FVec_1043EAB0 R;
    R.X = X * S; R.Y = Y * S; R.Z = Z * S;
    return R;
}
