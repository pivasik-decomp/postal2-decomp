struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float S) const { return FVector(X * S, Y * S, Z * S); }
    FVector operator*=(float S) { X *= S; Y *= S; Z *= S; return *this; }
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    FVector TransformVectorByTranspose(const struct FCoords& C) const;
    FVector MirrorByVector(const FVector& MirrorNormal) const;
    FVector MirrorByPlane(const struct FPlane& Plane) const;
};
struct FPlane : public FVector {
    float W;
    FPlane() {}
    FPlane(const FVector& V, float InW) : FVector(V), W(InW) {}
    FPlane operator*=(const FPlane& P);
    FPlane operator*=(float S);
    FPlane operator/=(float S);
};
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords() {}
    FCoords(const FVector& InOrigin);
    FCoords(const FVector& InOrigin, const FVector& InX, const FVector& InY, const FVector& InZ) : Origin(InOrigin), XAxis(InX), YAxis(InY), ZAxis(InZ) {}
};
struct FBox {
    FVector Min, Max;
    unsigned char IsValid;
    FBox() {}
    FBox(const FVector& InMin, const FVector& InMax) : Min(InMin), Max(InMax), IsValid(1) {}
    FVector GetCenter() const;
    void GetCenterAndExtents(FVector& center, FVector& Extents) const;
    FBox ExpandBy(float W) const;
    bool Intersect(const FBox& other) const;
};
struct FScale {
    FVector Scale;
    float SheerRate;
    unsigned char SheerAxis;
    int operator==(const FScale& S) const;
};
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InPitch, int InYaw, int InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator operator*=(float Scale);
};
FVector FVector::TransformVectorByTranspose(const FCoords& Coords) const { return FVector(X*Coords.XAxis.X + Y*Coords.YAxis.X + Z*Coords.ZAxis.X, X*Coords.XAxis.Y + Y*Coords.YAxis.Y + Z*Coords.ZAxis.Y, X*Coords.XAxis.Z + Y*Coords.YAxis.Z + Z*Coords.ZAxis.Z); }
