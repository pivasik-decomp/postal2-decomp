template<class T> static inline T Min(const T A, const T B) { return (A <= B) ? A : B; }
template<class T> static inline T Max(const T A, const T B) { return (A >= B) ? A : B; }

struct FMatrix;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct FMatrix {
    FVector TransformFVector(const FVector& V) const;
};

struct FBox {
    FVector Min;
    FVector Max;
    unsigned char IsValid;

    void Init() {
        Min = Max = FVector(0.f, 0.f, 0.f);
        IsValid = 0;
    }

    FBox(int) {
        Init();
    }

    FBox& operator+=(const FVector& Other) {
        if (IsValid) {
            Min.X = ::Min(Min.X, Other.X);
            Min.Y = ::Min(Min.Y, Other.Y);
            Min.Z = ::Min(Min.Z, Other.Z);
            Max.X = ::Max(Max.X, Other.X);
            Max.Y = ::Max(Max.Y, Other.Y);
            Max.Z = ::Max(Max.Z, Other.Z);
        } else {
            Min = Max = Other;
            IsValid = 1;
        }
        return *this;
    }

    FBox TransformBy(const FMatrix& M) const;
};

FBox FBox::TransformBy(const FMatrix& M) const {
    FBox NewBox(0);
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            for (int k = 0; k < 2; k++)
                NewBox += M.TransformFVector(FVector((&Min)[i].X, (&Min)[j].Y, (&Min)[k].Z));
    return NewBox;
}
