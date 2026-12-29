struct FVector { float X, Y, Z; };
struct FCoords { float V[12]; };
struct FPosition {
    FCoords Coords;
    FVector Location;
    FPosition& operator=(const FPosition& Other);
};
FPosition& FPosition::operator=(const FPosition& Other) {
    Coords = Other.Coords;
    Location = Other.Location;
    return *this;
}
