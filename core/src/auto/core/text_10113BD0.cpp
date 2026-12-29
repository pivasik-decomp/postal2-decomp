struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float S) const { return FVector(X * S, Y * S, Z * S); }
    FVector operator+=(const FVector& V);
    FVector operator-=(const FVector& V);
    FVector operator*=(const FVector& V);
    FVector operator*=(float S);
    FVector operator/=(const FVector& V);
    FVector operator/=(float S);
    int operator!=(const FVector& V) const;
    float GetAbsMax() const;
    int IsNearlyZero() const;
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
};
struct FPlane : public FVector {
    float W;
    FPlane() {}
    FPlane(const FVector& V, float InW) : FVector(V), W(InW) {}
    FPlane(float InX, float InY, float InZ, float InW) : FVector(InX, InY, InZ), W(InW) {}
    FPlane(FVector InBase, const FVector& InNormal);
    int operator==(const FPlane& V) const;
    int operator!=(const FPlane& V) const;
    FPlane operator+(const FPlane& V) const;
    FPlane operator-(const FPlane& V) const;
    FPlane operator*(const FPlane& V);
};
struct FQuat {
    float X, Y, Z, W;
    FQuat() {}
    FQuat(float InX, float InY, float InZ, float InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    int operator!=(const FQuat& Q) const;
    FQuat operator+(const FQuat& Q) const;
    FQuat operator-(const FQuat& Q) const;
};
struct FBox {
    FVector Min, Max;
    unsigned char IsValid;
    FVector GetExtent() const;
};
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InPitch, int InYaw, int InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator operator*(float Scale) const;
};
struct FMatrix {
    float M[4][4];
    FMatrix();
    FMatrix& operator=(const FMatrix& Other);
};
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
};
struct FModelCoords {
    FCoords PointXform, VectorXform;
    FModelCoords(const FCoords& InPointXform, const FCoords& InVectorXform);
};
FModelCoords::FModelCoords(const FCoords& InPointXform, const FCoords& InVectorXform) : PointXform(InPointXform), VectorXform(InVectorXform) {}
