class FCoords;
class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector TransformPointBy(const FCoords& Coords) const;
};
struct FObj10458DD0 {
    unsigned char pad0[0x11D4];
    unsigned char Coords[0x30];
    FVector __thiscall func_10458DD0(FVector V) const;
};
FVector FObj10458DD0::func_10458DD0(FVector V) const {
    return V.TransformPointBy(*(const FCoords*)Coords);
}
