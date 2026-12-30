struct FData105D6440 { char pad0[0x18]; float Val; };
class FObj105D6440 {
public:
    float __thiscall GetVal(const FData105D6440* P) const;
};
float __thiscall FObj105D6440::GetVal(const FData105D6440* P) const {
    return P->Val;
}
