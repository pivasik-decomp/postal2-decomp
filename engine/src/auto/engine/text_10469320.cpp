class FCoords;
class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector TransformPointBy(const FCoords& Coords) const;
};
struct FObj10469320 {
    unsigned char pad0[0x1204];
    unsigned char Coords[0x30];
    FVector __thiscall func_10469320(FVector V) const;
};
FVector FObj10469320::func_10469320(FVector V) const {
    return V.TransformPointBy(*(const FCoords*)Coords);
}
