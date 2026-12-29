struct FQuat {
    float X, Y, Z, W;
    FQuat(float InX, float InY, float InZ, float InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    FQuat operator-() const;
};
FQuat FQuat::operator-() const {
    return FQuat(X, Y, Z, -W);
}
