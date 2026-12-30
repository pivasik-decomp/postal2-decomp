struct FData105D63C0 { char pad0[0x20]; int Val; };
class FObj105D63C0 {
public:
    int __thiscall GetVal(const FData105D63C0* P) const;
};
int __thiscall FObj105D63C0::GetVal(const FData105D63C0* P) const {
    return P->Val;
}
