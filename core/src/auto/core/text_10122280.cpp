struct FVector { float X, Y, Z; };
static inline float Min(float A, float B) { return A <= B ? A : B; }
static inline float Max(float A, float B) { return A >= B ? A : B; }
class FBox {
public:
    FVector MinV;
    FVector MaxV;
    unsigned char IsValid;
    FBox& operator+=(const FBox& Other);
    FBox operator+(const FBox& Other) const;
    FBox ExpandBy(float W) const;
};

FBox& FBox::operator+=(const FBox& Other) {
    if (IsValid && Other.IsValid) {
        MinV.X = Min(MinV.X, Other.MinV.X);
        MinV.Y = Min(MinV.Y, Other.MinV.Y);
        MinV.Z = Min(MinV.Z, Other.MinV.Z);
        MaxV.X = Max(MaxV.X, Other.MaxV.X);
        MaxV.Y = Max(MaxV.Y, Other.MaxV.Y);
        MaxV.Z = Max(MaxV.Z, Other.MaxV.Z);
    } else {
        *this = Other;
    }
    return *this;
}
FBox FBox::operator+(const FBox& Other) const {
    return FBox(*this) += Other;
}
