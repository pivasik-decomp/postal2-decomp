static inline float Clamp(float X, float Min, float Max) { return X < Min ? Min : X < Max ? X : Max; }
struct FVector {
    float X, Y, Z;
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector BoundToCube(float Radius);
};
FVector FVector::BoundToCube(float Radius) {
    return FVector(Clamp(X, -Radius, Radius), Clamp(Y, -Radius, Radius), Clamp(Z, -Radius, Radius));
}
