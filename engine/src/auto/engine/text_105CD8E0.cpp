struct FInner105CD8E0 { char pad0[0x38]; unsigned char Val; };
class FObj105CD8E0 {
public:
    char pad0[0x0c];
    FInner105CD8E0* Inner;
    int __thiscall GetVal() const;
};
int __thiscall FObj105CD8E0::GetVal() const {
    return Inner->Val;
}
