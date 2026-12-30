struct FInner105CD9E0 { char pad0[0xac]; int Val; };
class FObj105CD9E0 {
public:
    char pad0[0x0c];
    FInner105CD9E0* Inner;
    int __thiscall GetVal() const;
};
int __thiscall FObj105CD9E0::GetVal() const {
    return Inner->Val;
}
