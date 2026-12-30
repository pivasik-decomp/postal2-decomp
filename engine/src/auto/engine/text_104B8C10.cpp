struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    __inline FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    __inline FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    __inline float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    __declspec(dllimport) FVector operator*(float Scale) const;
};

struct FPlane : public FVector {
    float W;
};

FVector __cdecl FLinePlaneIntersection_104B8C10(const FVector& Point1, const FVector& Point2, const FPlane& Plane) {
    return Point1 + (Point2 - Point1) * ((Plane.W - (Point1 | Plane)) / ((Point2 - Point1) | Plane));
}
