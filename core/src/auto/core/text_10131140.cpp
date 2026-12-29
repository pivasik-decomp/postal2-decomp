struct FCoords {
    unsigned int d[12];
    FCoords __thiscall func_10135FC0() const;
};
struct FPair {
    FCoords A;
    FCoords B;
    FPair(const FCoords& InA, const FCoords& InB) : A(InA), B(InB) {}
    FPair __thiscall Invert() const {
        return FPair(B.func_10135FC0(), A.func_10135FC0());
    }
};
FPair (FPair::*p_10131140)() const = &FPair::Invert;
