template <class T> inline T Clamp(const T X, const T Min, const T Max) {
    return X < Min ? Min : X < Max ? X : Max;
}
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector BoundToCube(float Radius) const {
        return FVector(
            Clamp(X, -Radius, Radius),
            Clamp(Y, -Radius, Radius),
            Clamp(Z, -Radius, Radius)
        );
    }
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
    void AddBounded(const FVector& V, float Radius);
};
void FVector::AddBounded(const FVector& V, float Radius) {
    *this = (*this + V).BoundToCube(Radius);
}
