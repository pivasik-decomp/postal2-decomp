typedef unsigned char BYTE;
struct FVector { float X, Y, Z; };
struct FBox {
    FVector Min, Max;
    BYTE IsValid;
    FBox(const FVector& InMin, const FVector& InMax);
};
FBox::FBox(const FVector& InMin, const FVector& InMax) : Min(InMin), Max(InMax), IsValid(1) {}
