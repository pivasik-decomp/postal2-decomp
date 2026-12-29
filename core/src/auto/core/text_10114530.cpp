struct FRange { float Min, Max; };
struct FRangeVector {
    FRange X, Y, Z;
    FRangeVector(FRange InX, FRange InY, FRange InZ);
};
FRangeVector::FRangeVector(FRange InX, FRange InY, FRange InZ) : X(InX), Y(InY), Z(InZ) {}
