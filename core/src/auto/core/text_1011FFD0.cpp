typedef float FLOAT;
struct FVector { FLOAT X, Y, Z; };
struct FRotator;
struct FScale;
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords& operator*=(const FCoords& Coords);
    FCoords& operator*=(const FRotator& Rot);
    FCoords& operator*=(const FScale& Scale);
    FCoords& operator/=(const FRotator& Rot);
    FCoords& operator/=(const FScale& Scale);
    FCoords operator*(const FCoords& Coords) const;
    FCoords operator*(const FRotator& Rot) const;
    FCoords operator*(const FScale& Scale) const;
    FCoords operator/(const FRotator& Rot) const;
    FCoords operator/(const FScale& Scale) const;
};
FCoords FCoords::operator*(const FCoords& Coords) const { return FCoords(*this) *= Coords; }
