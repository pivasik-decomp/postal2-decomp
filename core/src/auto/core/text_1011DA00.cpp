struct FCoords { float V[12]; };
struct FModelCoords {
    FCoords PointXform, VectorXform;
    FModelCoords& operator=(const FModelCoords& Other);
};
FModelCoords& FModelCoords::operator=(const FModelCoords& Other) {
    PointXform = Other.PointXform;
    VectorXform = Other.VectorXform;
    return *this;
}
