typedef float FLOAT;
struct FQuat {
    FLOAT X, Y, Z, W;
    FQuat() {}
    FQuat(FLOAT InX, FLOAT InY, FLOAT InZ, FLOAT InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    FQuat operator*(const FLOAT& Scale) const;
};
FQuat FQuat::operator*(const FLOAT& Scale) const {
    return FQuat(X * Scale, Y * Scale, Z * Scale, W * Scale);
}
