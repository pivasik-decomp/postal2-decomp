struct FVector { float X, Y, Z; };
struct FBox {
    FVector Min, Max;
    FVector& GetExtrema(int i);
};
FVector& FBox::GetExtrema(int i) {
    return (&Min)[i];
}
