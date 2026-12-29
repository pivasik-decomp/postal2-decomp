class FQuat {
public:
    float X, Y, Z, W;
    FQuat(float InX, float InY, float InZ, float InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    FQuat operator*(const FQuat& Q) const;
};

FQuat FQuat::operator*(const FQuat& Q) const {
    return FQuat(
        X * Q.X - Y * Q.Y - Z * Q.Z - W * Q.W,
        X * Q.Y + Y * Q.X + Z * Q.W - W * Q.Z,
        X * Q.Z - Y * Q.W + Z * Q.X + W * Q.Y,
        X * Q.W + Y * Q.Z - Z * Q.Y + W * Q.X
    );
}
