struct FVector {
    float X, Y, Z;
    FVector() {}
    __forceinline FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords();
};
struct FMatrix {
    float M[4][4];
    FCoords Coords();
};
FCoords FMatrix::Coords() {
    FCoords Result;
    Result.XAxis = FVector(M[0][0], M[1][0], M[2][0]);
    Result.YAxis = FVector(M[0][1], M[1][1], M[2][1]);
    Result.ZAxis = FVector(M[0][2], M[1][2], M[2][2]);
    Result.Origin = FVector(M[3][0], M[3][1], M[3][2]);
    return Result;
}
