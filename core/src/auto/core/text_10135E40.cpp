struct FCoords;
struct FVector {
    float X, Y, Z;
    FVector __thiscall func_10135E40(const FCoords& Coords) const;
};
extern "C" void __cdecl func_10129BB0(const FCoords& Coords, const FVector* In, FVector* Out);
FVector __thiscall FVector::func_10135E40(const FCoords& Coords) const {
    FVector Temp;
    func_10129BB0(Coords, this, &Temp);
    return Temp;
}
