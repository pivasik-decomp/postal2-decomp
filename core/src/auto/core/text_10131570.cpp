typedef int INT;
struct FRange {
    float Min, Max;
    INT IsZero() const;
};
INT FRange::IsZero() const {
    return Min == 0.f && Max == 0.f;
}
