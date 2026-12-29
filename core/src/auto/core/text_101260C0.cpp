struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    int operator==(const FVector& V) const;
    FVector operator-() const;
    FVector operator-(const FVector& V) const;
    FVector operator*(const FVector& V) const;
    FVector operator*(float S) const;
    FVector operator/(float S) const;
    FVector Projection() const;
    float SizeSquared() const;
    int IsZero() const;
    int Booleanize();
};
struct FPlane : public FVector {
    float W;
    float PlaneDot(const FVector& P) const;
};
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords& operator*=(const FVector& V);
    FCoords& operator/=(const FVector& V);
};
struct FPosition {
    FVector Location;
    FCoords Coords;
    FPosition(FVector InLocation, FCoords InCoords);
};
struct FMatrix {
    float M[4][4];
    FMatrix& operator=(const FMatrix& Other);
    FCoords Coords();
};
FCoords& FCoords::operator/=(const FVector& V) { Origin.X+=V.X; Origin.Y+=V.Y; Origin.Z+=V.Z; return *this; }
