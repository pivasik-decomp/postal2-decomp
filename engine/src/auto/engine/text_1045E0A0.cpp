template<class T> inline T Abs(T A) { return (A >= (T)0) ? A : -A; }

struct FVector {
    float X, Y, Z;
    FVector operator-(const FVector& V) const {
        FVector R;
        R.X = X - V.X;
        R.Y = Y - V.Y;
        R.Z = Z - V.Z;
        return R;
    }
    float operator|(const FVector& V) const {
        return X * V.X + Y * V.Y + Z * V.Z;
    }
};

struct FLine {
    FVector P;
    FVector N;
    int __thiscall Coplanar_1045E0A0(const FLine& Other) const;
};

int __thiscall FLine::Coplanar_1045E0A0(const FLine& Other) const {
    return Abs(N | (P - Other.P)) < 0.001f
        && Abs(Other.N.X * N.X + Other.N.Y * N.Y + Other.N.Z * N.Z) > 0.9999f;
}
