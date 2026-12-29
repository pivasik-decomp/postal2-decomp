struct FVector {
    float X, Y, Z;
};

static inline float Min(float A, float B) { return A <= B ? A : B; }
static inline float Max(float A, float B) { return A >= B ? A : B; }

class FBox {
public:
    FVector MinV;
    FVector MaxV;
    unsigned char IsValid;
    FBox& operator+=(const FVector& Other) {
        if (IsValid) {
            MinV.X = Min(MinV.X, Other.X);
            MinV.Y = Min(MinV.Y, Other.Y);
            MinV.Z = Min(MinV.Z, Other.Z);
            MaxV.X = Max(MaxV.X, Other.X);
            MaxV.Y = Max(MaxV.Y, Other.Y);
            MaxV.Z = Max(MaxV.Z, Other.Z);
        } else {
            MinV = MaxV = Other;
            IsValid = 1;
        }
        return *this;
    }
    FBox operator+(const FVector& Other) const;
};

FBox FBox::operator+(const FVector& Other) const {
    return FBox(*this) += Other;
}
