struct FRange { float Min, Max; };
struct FRangeVector {
    FRange X, Y, Z;
    FRange& Component(int i);
};
FRange& FRangeVector::Component(int i) {
    return (&X)[i];
}
